


happy_terminal: main.o functions.o process.o
	clang -Wall main.o functions.o process.o -o happy_terminal

main.o: main.c functions.h process.h
	clang -c -Wall main.c 

functions.o: functions.c functions.h 
	clang -c -Wall functions.c 

process.o: process.c process.h 
	clang -c -Wall process.c

.PHONY: clean
clean:
	rm -rf *.o
	rm happy_terminal
