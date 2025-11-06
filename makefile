# ---- Makefile for macOS ----

PROG = main          # executable program (no .exe)
SRC = main.c         # source file
CC = gcc             # compiler
CFLAGS = -g -Wall    # -g = debug, -Wall = warnings
LIBS =               # add e.g. -lm if you use math.h

all: $(PROG)

$(PROG): $(SRC)
	$(CC) $(CFLAGS) -o $@ $(SRC) $(LIBS)

clean:
	rm -f $(PROG)

.PHONY: all clean
