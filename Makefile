main: ./main.c
	gcc -O3 -o main -Wall -Wextra ./main.c
	
run: main
	./main
