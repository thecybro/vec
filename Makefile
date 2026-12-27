CC = gcc
CFLAGS = -Wall -Wextra -std=c17

BUILD = build

all: $(BUILD)/app
	
$(BUILD)/app: $(BUILD)/main.o $(BUILD)/vec.o
	$(CC) $(BUILD)/main.o $(BUILD)/vec.o -o $(BUILD)/app

$(BUILD)/main.o: main.c vec.h | $(BUILD)
	$(CC) $(CFLAGS) -c main.c -o $(BUILD)/main.o

$(BUILD)/vec.o: vec.c vec.h | $(BUILD)
	$(CC) $(CFLAGS) -c vec.c -o $(BUILD)/vec.o

$(BUILD):
	mkdir -p $(BUILD)

run: $(BUILD)/app
	$(BUILD)/app
	
clean: 
	rm -rf $(BUILD)

.PHONY: all clean run
