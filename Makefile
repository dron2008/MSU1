all: array

array: array14.o main_array14.o
	gcc array14.o main_array14.o -o array

array12.o: array14.c array.h
	gcc -c array14.c

main_array12.o: main_array14.c array.h
	gcc -c main_array14.c

clean:
	rm -f *.o array
