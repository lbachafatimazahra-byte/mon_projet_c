CC = gcc
CFLAGS = -Wall -Wextra -Iinclude

all: mon_programme

mon_programme: src/main.c src/operations.c
	$(CC) $(CFLAGS) src/main.c src/operations.c -o mon_programme

clean:
	rm -f mon_programme