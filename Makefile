all: Chronicle
console.o: ./src/console.cpp
	g++ -Wall -I./include -c -o console.o ./src/console.cpp
main.o: ./src/main.cpp
	g++ -Wall -I./include -c -o main.o ./src/main.cpp
inputBuffer.o: ./src/inputBuffer.cpp
	g++ -Wall -I./include -c -o inputBuffer.o ./src/inputBuffer.cpp
command.o: ./src/command.cpp
	g++ -Wall -I./include -c -o command.o ./src/command.cpp
Chronicle: inputBuffer.o console.o command.o main.o
	g++ inputBuffer.o console.o command.o main.o -o Chronicle
clean:
	rm -f *.o Chronicle