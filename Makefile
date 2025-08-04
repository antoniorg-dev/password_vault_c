CC = gcc
CFLAGS = -Wall -Wextra -I./src -I./utils

SRC = src/main.c src/vault.c utils/crypto.c
OBJ = $(SRC:.c=.o)
TARGET = gestor

all: $(TARGET)

$(TARGET): $(OBJ)
	$(CC) $(CFLAGS) -o $(TARGET) $(OBJ)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ) $(TARGET)
