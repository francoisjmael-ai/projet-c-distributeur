CC = gcc
CFLAGS = -Wall -Wextra -std=c99
OBJ=interface.o stats.o boissons.o caisse.o
EXEC = distributeur

all: $(EXEC)

$(EXEC): $(OBJ)
	$(CC) $(CFLAGS) -o $@ $(OBJ)

%.o: %.c
	$(CC) $(CFLAGS) -c $<

main.o: main.c interface.h caisse.h boissons.h stats.h
caisse.o: caisse.c caisse.h
boissons.o: boissons.c boissons.h
stats.o: stats.c stats.h boissons.h
interface.o: interface.c interface.h caisse.h boissons.h stats.h

clean:
	rm -f $(OBJ) $(EXEC)

.PHONY: all clean
