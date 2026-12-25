FLAGS=-Wall -Wextra -Werror
BUILD=../build/

all: cipher

cipher: cipher.o
	gcc $(FLAGS) cipher.o -o $(BUILD)cipher

cipher.o:
	gcc -c $(FLAGS) cipher.c

clean:
	rm -rf *.o $(BUILD)*

rebuild: clean all