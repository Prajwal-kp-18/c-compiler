CC=gcc
CFLAGS=-Wall -g
OBJS=main.o lexer.o parser.o ast.o evaluator.o

all: c-compiler

c-compiler: $(OBJS)
	$(CC) $(CFLAGS) -o c-compiler $(OBJS)

main.o: main.c lexer.h parser.h ast.h evaluator.h
lexer.o: lexer.c lexer.h
parser.o: parser.c parser.h ast.h lexer.h
ast.o: ast.c ast.h

clean:
	rm -f *.o c-compiler
