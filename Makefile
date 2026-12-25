CC = gcc
CFLAGS = -Wall -Wextra -std=c11 -pedantic
TARGET = calculator
SOURCE = main.c

all: $(TARGET)

  $(TARGET): $(SOURCE)
  $(CC) $(CFLAGS) $(SOURCE) -o $(TARGET)

run: $(TARGET)
  ./$(TARGET)

clean:
	rm -f $(TARGET)

.PHONY: all run clean
