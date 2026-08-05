all: chronicle
console.o: ./src/console.cpp
	g++ -Wall -I./include -c -o console.o ./src/console.cpp
main.o: ./src/main.cpp
	g++ -Wall -I./include -c -o main.o ./src/main.cpp
inputBuffer.o: ./src/inputBuffer.cpp
	g++ -Wall -I./include -c -o inputBuffer.o ./src/inputBuffer.cpp
command.o: ./src/command.cpp
	g++ -Wall -I./include -c -o command.o ./src/command.cpp
world_state.o: ./src/world_state.cpp
	g++ -Wall -I./include -c -o world_state.o ./src/world_state.cpp
chronicle: world_state.o inputBuffer.o console.o command.o main.o
	g++ inputBuffer.o console.o world_state.o command.o main.o -o chronicle
clean:
	rm -f *.o chronicle
