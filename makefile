CC = gcc
CFLAGS = -Wall -Wextra -std=c11

all: avl_tree

avl_tree: main.c avl.c avl.h
	$(CC) $(CFLAGS) main.c avl.c -o avl_tree

test: test_avl.c avl.c avl.h
	$(CC) $(CFLAGS) test_avl.c avl.c -o test_avl
	./test_avl

clean:
	rm -f avl_tree test_avl avl_tree.exe test_avl.exe

.PHONY: all test clean