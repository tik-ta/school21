FLAGS=-Wall -Wextra -Werror
BUILD=../build/

all: door_struct

door_struct: dmanager_module.o
	gcc $(FLAGS) dmanager_module.o -o $(BUILD)Quest_1

dmanager_module.o:
	gcc -c $(FLAGS) dmanager_module.c

clean:
	rm -rf *.o $(BUILD)*

rebuild: clean all