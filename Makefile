all: array

array: array12.o main_array12.o
	gcc array12.o main_array12.o -o array

array12.o: array12.c array.h
	gcc -c array12.c

main_array12.o: main_array12.c array.h
	gcc -c main_array12.c

clean:
	rm -f *.o array
