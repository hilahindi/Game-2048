CC=gcc
OBJS=main.o game.o movement.o board.o input.o
EXEC=prog
DEBUG=-g
CFLAGS=-std=c99 -Wall -Werror $(DEBUG)
LIBS=-lm


$(EXEC) : $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(EXEC) $(LIBS)


main.o : main.c game.h
game.o : game.c game.h movement.h board.h input.h
movement.o : movement.c movement.h 
board.o : board.c board.h 
input.o : input.c input.h 

clean:
	rm -f $(OBJS) $(EXEC)
	
