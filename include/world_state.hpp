#include <iostream>
#include <string>
#include <vector>
#include <sstream>
using namespace std;
struct Player {
    int    id;
    string name;
    string email;
};

class world_state
{
    public:
        vector<Player> players;
        void list_player();
        void unknown_cmd();

};