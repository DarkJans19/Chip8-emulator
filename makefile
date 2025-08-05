CFLAGS=-std=c23 -Wall -Wextra -Werror

all:
	cc chip8.c -o chip8 $(CFLAGS) `sdl2-config --cflags --libs`
