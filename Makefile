CC = gcc
CPPFLAGS = -Iinclude
CFLAGS = -std=c23 -Wall -Wextra -Wpedantic -g -O0

SOURCES := $(wildcard src/*.c)
HEADERS := $(wildcard include/*.h)

.PHONY: all
all: build/bin

build/bin: $(SOURCES) $(HEADERS) Makefile
	mkdir -p build
	$(CC) $(CPPFLAGS) $(CFLAGS) $(SOURCES) $(LDFLAGS) $(LDLIBS) -o $@
