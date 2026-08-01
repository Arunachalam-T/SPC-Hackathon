#include <iostream>
#include <string>
#include <vector>
#include <sstream>
using namespace std;

// Represents one player in the world
struct Player {
    int    id;
    string name;
    string email;
};

class command
{
    public:
        // Array of player objects (world state lives here)
        vector<Player> players;

        // Splits input and dispatches to SPAWN / LIST
        void parser(string w);
};