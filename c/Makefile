CC = gcc
CFLAGS = -std=c17 -Wall -Wextra -Wpedantic -g

solas: main.c
	$(CC) $(CFLAGS) main.c -o solas

run: solas
	./solas

clean:
	rm -f solas

.PHONY: run clean
