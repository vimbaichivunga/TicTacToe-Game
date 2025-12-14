# Tic-Tac-Toe Makefile (C++98 Version)
# Usage:
#   make        - Compile the game
#   make run    - Compile and run the game
#   make clean  - Remove compiled files

# Compiler and flags for C++98
CXX = g++
CXXFLAGS = -std=c++98 -Wall -Wextra -pedantic -O2
TARGET = tictactoe

# Source files
SRCDIR = src
SOURCES = $(SRCDIR)/main.cpp $(SRCDIR)/TicTacToe.cpp $(SRCDIR)/TicTacToeHelper.cpp
OBJECTS = $(SOURCES:.cpp=.o)

# Default target - compile the game
all: $(TARGET)

# Link object files to create executable
$(TARGET): $(OBJECTS)
	@echo "Linking object files..."
	$(CXX) $(CXXFLAGS) -o $@ $^
	@echo "Compilation successful! Executable: $(TARGET)"

# Compile source files to object files
%.o: %.cpp
	@echo "Compiling $<..."
	$(CXX) $(CXXFLAGS) -c $< -o $@

# Run the game (will compile if needed)
run: $(TARGET)
	@echo "Starting Tic-Tac-Toe game..."
	@echo "========================================"
	./$(TARGET)

# Clean up compiled files
clean:
	@echo "Cleaning up..."
	rm -f $(OBJECTS) $(TARGET)
	@echo "Clean complete!"

# Phony targets (not actual files)
.PHONY: all run clean