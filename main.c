#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include <math.h>

#include "circulo.h"
#include "retangulo.h"
#include "linha.h"
#include "texto.h"
#include "criarsvg.h"
#include "criartxt.h"
#include "colisao.h"

#define MAX_PATH 256
#define MAX_FORMAS 2000

typedef struct {
    void *forma;
    char tipo; 
    int id;
    bool ativo;
} RegDB;

RegDB db[MAX_FORMAS];
int qtd_db = 0;

void add_db(void *f, char t, int id){
    if(qtd_db < MAX_FORMAS){
        db[qtd_db].forma = f;
        db[qtd_db].tipo = t;
        db[qtd_db].id = id;
        db[qtd_db].ativo = true;
        qtd_db++;
    }
}

void path_join(char *dest, const char *path, const char *file){
    if(path && *path) sprintf(dest, "%s/%s", path, file);
    else strcpy(dest, file);
}

void desenhar_geral(char *path_svg){
    iniciasvg(path_svg, 1000, 1000);
    FILE *svg = fopen(path_svg, "a");
    if(!svg) return;

    for(int i=0; i<qtd_db; i++){
        if(!db[i].ativo) continue;
        
        if(db[i].tipo == 'c'){
            fprintf(svg, "<circle cx=\"%.2f\" cy=\"%.2f\" r=\"%.2f\" fill=\"%s\" stroke=\"%s\" />\n",
                obterxcirculo(db[i].forma), obterycirculo(db[i].forma),
                obterrcirculo(db[i].forma), obtercorpcirculo(db[i].forma), obtercorbcirculo(db[i].forma));
        } else if(db[i].tipo == 'r'){
            fprintf(svg, "<rect x=\"%.2f\" y=\"%.2f\" width=\"%.2f\" height=\"%.2f\" fill=\"%s\" stroke=\"%s\" />\n",
                obter_x_ret(db[i].forma), obter_y_ret(db[i].forma),
                obter_w_ret(db[i].forma), obter_h_ret(db[i].forma),
                obter_corp_ret(db[i].forma), obter_corb_ret(db[i].forma));
        } else if(db[i].tipo == 't'){
            fprintf(svg, "<text x=\"%.2f\" y=\"%.2f\" fill=\"%s\">%s</text>\n",
                obter_x_txt(db[i].forma), obter_y_txt(db[i].forma),
                obter_cor_txt(db[i].forma), obter_conteudo_txt(db[i].forma));
        }
    }
    fclose(svg);
    finalizarsvg(path_svg);
}

int main(int argc, char *argv[]){
    char *dir_e = NULL, *arq_f = NULL, *dir_o = NULL, *arq_q = NULL;
    
    for(int i=1; i<argc; i++){
        if(strcmp(argv[i], "-e")==0 && i+1<argc) dir_e = argv[++i];
        if(strcmp(argv[i], "-f")==0 && i+1<argc) arq_f = argv[++i];
        if(strcmp(argv[i], "-o")==0 && i+1<argc) dir_o = argv[++i];
        if(strcmp(argv[i], "-q")==0 && i+1<argc) arq_q = argv[++i];
    }

    if(!arq_f || !dir_o) return 1;

    char p_geo[MAX_PATH], p_svg[MAX_PATH], p_txt[MAX_PATH], p_qry[MAX_PATH];
    
    path_join(p_geo, dir_e, arq_f);
    
    char base[100];
    strcpy(base, arq_f);
    char *dot = strrchr(base, '.');
    if(dot) *dot = '\0';
    
    sprintf(p_svg, "%s/%s.svg", dir_o, base);

    FILE *geo = fopen(p_geo, "r");
    if(!geo) return 1;

    char cmd[10];
    while(fscanf(geo, "%s", cmd) != EOF){
        if(strcmp(cmd, "c")==0){
            int id; double x, y, r; char cb[25], cp[25];
            fscanf(geo, "%d %lf %lf %lf %s %s", &id, &x, &y, &r, cb, cp);
            add_db(criarcirculo(id,x,y,r,cb,cp), 'c', id);
        } else if(strcmp(cmd, "r")==0){
            int id; double x, y, w, h; char cb[25], cp[25];
            fscanf(geo, "%d %lf %lf %lf %lf %s %s", &id, &x, &y, &w, &h, cb, cp);
            add_db(criarRetangulo(id,x,y,w,h,cb,cp), 'r', id);
        } else if(strcmp(cmd, "t")==0){
            int id; double x, y; char cb[25], txt[255];
            fscanf(geo, "%d %lf %lf %s", &id, &x, &y, cb);
            fgets(txt, 255, geo);
            txt[strcspn(txt, "\n")] = 0;
            add_db(criartxt(id,x,y,txt,cb), 't', id);
        }
    }
    fclose(geo);

    desenhar_geral(p_svg);

    if(arq_q){
        path_join(p_qry, dir_e, arq_q);
        char base_q[100];
        strcpy(base_q, arq_q);
        dot = strrchr(base_q, '.');
        if(dot) *dot = '\0';
        sprintf(p_txt, "%s/%s-%s.txt", dir_o, base, base_q);

        FILE *qry = fopen(p_qry, "r");
        FILE *txt = fopen(p_txt, "w");
        if(qry && txt){
            while(fscanf(qry, "%s", cmd) != EOF){
                if(strcmp(cmd, "b")==0){
                    double x, y, r; int tipo;
                    fscanf(qry, "%lf %lf %lf %d", &x, &y, &r, &tipo);
                    fprintf(txt, "Bomba (%.2f, %.2f) raio %.2f tipo %d\n", x, y, r, tipo);

                    for(int i=0; i<qtd_db; i++){
                        if(!db[i].ativo) continue;
                        
                        bool colidiu = false;
                        if(db[i].tipo == 'c'){
                           colidiu = verificar_colisao_circulos(x, y, r, obterxcirculo(db[i].forma), obterycirculo(db[i].forma), obterrcirculo(db[i].forma));
                        } else if(db[i].tipo == 'r'){
                           colidiu = verificar_colisao_circulo_retangulo(x, y, r, obter_x_ret(db[i].forma), obter_y_ret(db[i].forma), obter_w_ret(db[i].forma), obter_h_ret(db[i].forma));
                        }

                        if(colidiu){
                            if(tipo == 1){ 
                                db[i].ativo = false;
                                fprintf(txt, "ID %d DESTRUIDO\n", db[i].id);
                            } else if(tipo == 2){ 
                                if(db[i].tipo == 'c') set_cor_circulo(db[i].forma, "olive");
                                if(db[i].tipo == 'r') set_cor_retangulo(db[i].forma, "olive");
                                fprintf(txt, "ID %d PINTADO\n", db[i].id);
                            } else if(tipo == 3){ 
                                void *clone = NULL;
                                if(db[i].tipo == 'c') clone = clonar_circulo(db[i].forma);
                                if(db[i].tipo == 'r') clone = clonar_retangulo(db[i].forma);
                                if(clone){
                                    add_db(clone, db[i].tipo, db[i].id + 10000);
                                    fprintf(txt, "ID %d CLONADO\n", db[i].id);
                                }
                            }
                        }
                    }
                }
            }
            fclose(qry);
            fclose(txt);
        }
        
        sprintf(p_svg, "%s/%s-final.svg", dir_o, base);
        desenhar_geral(p_svg);
    }

    for(int i=0; i<qtd_db; i++){
        if(db[i].tipo == 'c') liberar_circulo(db[i].forma);
        else if(db[i].tipo == 'r') liberar_retangulo(db[i].forma);
        else if(db[i].tipo == 't') liberar_texto(db[i].forma);
        else if(db[i].tipo == 'l') liberar_linha(db[i].forma);
    }

    return 0;
}