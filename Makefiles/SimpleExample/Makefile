# -*- MakeFile -*-

all: printAge printDouble

printAge: printAge.o getInput.o
	gcc printAge.o getInput.o -o printAge

printAge.o: printAge.c getInput.h
	gcc -c printAge.c

getInput.o: getInput.c
	gcc -c getInput.c

printDouble: printDouble.o getInput.o
	gcc printDouble.o getInput.o -o printDouble

printDouble.o:
	gcc -c printDouble.c

CLEAN: 
	rm -f *.o printDouble printAge
