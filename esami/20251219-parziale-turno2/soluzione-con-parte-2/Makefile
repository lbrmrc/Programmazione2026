importi: main.o listaUtenti.o
	gcc -g -o importi main.o listaUtenti.o

main.o: listaUtenti.h main.c
	gcc -c -g main.c

listaUtenti.o: listaUtenti.h listaUtenti.c
	gcc -c -g listaUtenti.c
	