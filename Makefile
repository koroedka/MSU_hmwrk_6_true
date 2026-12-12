all: 6_main_t.o 6_func_t.o
	gcc 6_main_t.o 6_func_t.o -o 6 -lm && del -f *.o

6_main_t.o: 6_main_t.c 6_head_t.h
	gcc -c 6_main_t.c

6_func_t.o: 6_func_t.c 6_head_t.h
	gcc -c 6_func_t.c