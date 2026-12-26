CC = gcc

CFLAGS = -Wall -Wextra -std=c11

TARGET = linkedlist

SOURCES = main.c list.c student.c

OBJECTS = $(SOURCES:.c=.o)

all: $(TARGET)

$(TARGET): $(OBJECTS)
	$(CC) $(CFLAGS) -o $(TARGET) $(OBJECTS)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	del /Q *.o $(TARGET).exe 2>nul

.PHONY: all clean