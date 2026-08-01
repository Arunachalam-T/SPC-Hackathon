#include "../include/command.hpp"

void command::parser(string w)
{
    vector<string> tokens;
    istringstream iss(w);
    string token;
    while (iss >> token)
        tokens.push_back(token);
    if (tokens.empty()) return;

    if (tokens[0] == "SPAWN" && tokens.size() > 1 && tokens[1] == "PLAYER")
    {
        if (tokens.size() != 5) {
            cout << "Error: usage -> SPAWN PLAYER <id> <username> <email>\n";
            return;
        }
        string idStr = tokens[2];
        bool valid = !idStr.empty();
        for (char c : idStr)
            if (!isdigit(c)) valid = false;
        int newId = atoi(idStr.c_str());
        if (!valid || newId <= 0) {
            cout << "Error: ID must be positive.\n";
            return;
        }
        if (tokens[3].length() > 32) {
            cout << "Error: username too long (max 32 chars).\n";
            return;
        }
        if (tokens[4].length() > 255) {
            cout << "Error: email too long (max 255 chars).\n";
            return;
        }
        for (const Player& p : players) {
            if (p.id == newId) {
                cout << "Error: ID " << newId << " already exists.\n";
                return;
            }
        }
        Player p;
        p.id    = newId;
        p.name  = tokens[3];
        p.email = tokens[4];
        players.push_back(p);
        cout << "Spawned.\n";
    }
    else if (tokens[0] == "LIST" && tokens.size() > 1 && tokens[1] == "PLAYERS")
    {
        if (players.empty()) {
            cout << "0 entities.\n";
            return;
        }
        for (const Player& p : players)
            cout << "[" << p.id << "] " << p.name << " <" << p.email << ">\n";
        cout << players.size() << " entities.\n";
    }
    else {
        cout << "Unknown command. Try SPAWN PLAYER or LIST PLAYERS.\n";
    }
}
