CC      = gcc
CFLAGS  = -Wall -g

all: minialgo

minialgo: synt.tab.c lex.yy.c
	$(CC) $(CFLAGS) -o minialgo synt.tab.c lex.yy.c -lfl

synt.tab.c synt.tab.h: synt.y
	bison -d -v synt.y

lex.yy.c: analyseur.l synt.tab.h
	flex analyseur.l

clean:
	rm -f lex.yy.c synt.tab.c synt.tab.h synt.output minialgo *.o

test: minialgo
	./minialgo test.mia
