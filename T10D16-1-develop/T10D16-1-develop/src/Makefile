FLAGS=-Wall -Wextra -Werror
BUILD=../build/

all: build

build: Quest_1 Quest_2 Quest_3 Quest_4 Quest_5

Quest_1: s21_string_test.o s21_string.o 
	gcc $(FLAGS) s21_string_test.o s21_string.o -o $(BUILD)Quest_1

Quest_2: s21_string_test.o s21_string.o 
	gcc $(FLAGS) s21_string_test.o s21_string.o -o $(BUILD)Quest_2

Quest_3: s21_string_test.o s21_string.o 
	gcc $(FLAGS) s21_string_test.o s21_string.o -o $(BUILD)Quest_3

Quest_4: s21_string_test.o s21_string.o 
	gcc $(FLAGS) s21_string_test.o s21_string.o -o $(BUILD)Quest_4	
	
Quest_5: s21_string_test.o s21_string.o 
	gcc $(FLAGS) s21_string_test.o s21_string.o -o $(BUILD)Quest_5	

s21_string_test.o: s21_string_test.c
	gcc -c $(FLAGS) s21_string_test.c

s21_string.o: s21_string.c
	gcc -c $(FLAGS) s21_string.c

 

clean:
	rm -rf *.o $(BUILD)*

rebuild: clean all