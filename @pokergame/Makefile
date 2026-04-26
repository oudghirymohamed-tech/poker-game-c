# Makefile for Poker Game

CC = gcc
CFLAGS = -Wall -Wextra -O2
TARGET = pokergame
SRC = pokergame.c
OBJ = $(SRC:.c=.o)

# Default target
all: $(TARGET)

# Build the executable
$(TARGET): $(OBJ)
	$(CC) $(CFLAGS) -o $(TARGET) $(OBJ)
	@echo "✅ Build successful! Run with: ./$(TARGET)"

# Compile object files
%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

# Run the game
run: $(TARGET)
	./$(TARGET)

# Clean build artifacts
clean:
	rm -f $(OBJ) $(TARGET)
	@echo "🧹 Cleaned up build files"

# Help message
help:
	@echo "Available targets:"
	@echo "  make         - Compile the poker game"
	@echo "  make run     - Compile and run the game"
	@echo "  make clean   - Remove build artifacts"
	@echo "  make help    - Show this help message"

.PHONY: all run clean help
