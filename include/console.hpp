#include <iostream>
#include "../include/inputBuffer.hpp"
#include "../include/command.hpp"


class console
{   
    public:
    inputBuffer ib;
    command cmd;
    world_state ws;
    void input();
};