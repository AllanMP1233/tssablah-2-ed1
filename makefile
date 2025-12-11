CC = gcc
CFLAGS = -Wall -Wextra -pedantic -std=c99 -g
LIBS = -lm

SRCS = main.c arena.c chao.c circulo.c retangulo.c linha.c texto.c fila.c pilha.c criarsvg.c criartxt.c geo.c qry.c movimento.c disparador.c colisao.c arvore.c

OBJS = $(SRCS:.c=.o)


TARGET = ted

$(TARGET): $(OBJS)
	$(CC) $(CFLAGS) -o $(TARGET) $(OBJS) $(LIBS)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f *.o $(TARGET)