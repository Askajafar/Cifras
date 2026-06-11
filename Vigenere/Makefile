CC = gcc
TARGET = vigenere
CFLAGS = -c
OBJECTS = main.o vigenere.o

all: $(TARGET)

run: all
	./$(TARGET)

code: all
	./$(TARGET) code < texto.txt > code.txt
	cat code.txt

decode: all
	./$(TARGET) decode < code.txt

$(TARGET): $(OBJECTS)
	$(CC) $(OBJECTS) -o $(TARGET)

%.o: %.c
	$(CC) $(CFLAGS) $< -o $@

clear:
	rm *.o $(TARGET)
