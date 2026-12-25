FLAGS=-Wall -Wextra -Werror
BUILD=../build/

all: print_module bst_create_test

print_module: main_module_entry_point.o print_module.o
	gcc $(FLAGS) main_module_entry_point.o print_module.o -o $(BUILD)Quest_1

main_module_entry_point.o:
	gcc -c $(FLAGS) main_module_entry_point.c

print_module.o:
	gcc -c $(FLAGS) print_module.c

bst_create_test: bst_create_test.o bst.o
	gcc $(FLAGS) bst_create_test.o bst.o -o $(BUILD)Quest_3

bst_create_test.o:
	gcc -c $(FLAGS) bst_create_test.c

bst.o:
	gcc -c $(FLAGS) bst.c

clean:
	rm -rf *.o $(BUILD)*

rebuild: clean all