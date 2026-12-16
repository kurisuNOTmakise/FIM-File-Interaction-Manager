CC = gcc
CFLAGS = -Wall -Wextra -std=c99

fim : copy.o create.o delete.o main.o move.o testdir.o 
	$(CC) copy.o create.o delete.o main.o move.o testdir.o -o fim
	
testdir.o : include/testdir.h 
	$(CC) $(CFLAGS) -c src/testdir.c
	
move.o : include/move.h include/copy.h include/testdir.h 
	$(CC) $(CFLAGS) -c src/move.c
	
main.o : include/create.h include/copy.h include/delete.h include/move.h include/testdir.h
	$(CC) $(CFLAGS) -c src/main.c

delete.o : include/delete.h include/copy.h include/move.h include/testdir.h
	$(CC) $(CFLAGS) -c src/delete.c
	
create.o : include/create.h include/testdir.h
	$(CC) $(CFLAGS) -c src/create.c

copy.o : include/copy.h include/testdir.h
	$(CC) $(CFLAGS) -c src/copy.c

clean :
	rm -f *.o fim

.PHONY = clean
