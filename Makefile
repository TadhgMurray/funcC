GCC_BOILERPLATE := gcc -g -Wall -Wextra -pedantic -std=c99

compiler: main.c reader.o
		$(GCC_BOILERPLATE) reader.o main.c -o compiler

reader.o: reader.c reader.h
		$(GCC_BOILERPLATE) -c reader.c -o reader.o

.PHONY: clean
clean:
	rm -f *.o compiler