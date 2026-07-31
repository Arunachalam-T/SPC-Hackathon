all: Chronicle
console.o: ./src/console.cpp
	g++ -Wall -I. -c -o console.o ./src/console.cpp
main.o: ./src/main.cpp
	g++ -Wall -I. -c -o main.o ./src/main.cpp
inputBuffer.o: ./src/inputBuffer.cpp
	g++ -Wall -I. -c -o inputBuffer.o ./src/inputBuffer.cpp
Chronicle: inputBuffer.o console.o main.o
	g++ inputBuffer.o console.o main.o -o Chronicle
clean:
	rm -f *.o Chronicle