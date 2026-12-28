CC = gcc
CFLAGS = -Wall -Wextra

FILE = main.c
TARGET = $(basename $(FILE))

run:
	gcc $(CFLAGS) $(FILE) -o $(TARGET)
	./$(TARGET)

clean:
	rm -f main app