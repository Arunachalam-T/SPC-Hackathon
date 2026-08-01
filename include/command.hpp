#include <iostream>
#include <string>
#include <vector>
#include <sstream>
#include "../include/world_state.hpp"



class command
{
    public:
            world_state ws;
            int id;
            string name;
            string email;
            int parser(string w);
};