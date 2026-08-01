#include "../include/world_state.hpp"
void world_state::list_player()
{
     if (players.empty()) {
            cout << "0 entities.\n";
            return;
        }
        for (const Player& p : players)
            cout << "[" << p.id << "] " << p.name << " <" << p.email << ">\n";
        cout << players.size() << " entities.\n";
}
void world_state::unknown_cmd()
{
            cout << "Unknown command. Try SPAWN PLAYER or LIST PLAYERS.\n";
    
}