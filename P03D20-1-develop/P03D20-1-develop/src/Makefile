CC=gcc
CFLAGS=-Wall -Wextra -Werror
BUILD=../build/

all: graph

graph: mystack.o parsing.o calc.o draw.o graph.o
	$(CC) $(CFLAGS) mystack.o graph.o parsing.o draw.o calc.o -o $(BUILD)graph

calc.o: calc.c calc.h
	$(CC) $(CFLAGS)	calc.c -c

draw.o:
	$(CC) $(CFLAGS)	draw.c -c

graph.o: graph.c
	$(CC) $(CFLAGS) graph.c -c

parsing_in_polish_notation.o: parsing.c
	$(CC) $(CFLAGS) parsing.c -c

mystack.o: mystack.c mystack.h
	$(CC) $(CFLAGS) mystack.c -c

clean:
	rm -rf *.o $(BUILD)graph

rebuild: clean all