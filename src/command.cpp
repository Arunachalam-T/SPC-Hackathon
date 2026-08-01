#include "../include/command.hpp"

int command::parser(string w)
{
    vector<string> tokens;
    istringstream iss(w);
    string token;
    while (iss >> token)
        tokens.push_back(token);
    if (tokens.empty()) return 0;

    if (tokens[0] == "SPAWN" && tokens.size() > 1 && tokens[1] == "PLAYER")
    {
        if (tokens.size() != 5) {
            cout << "Error: usage -> SPAWN PLAYER <id> <username> <email>\n";
            return 0;
        }
        string idStr = tokens[2];
        bool valid = !idStr.empty();
        for (char c : idStr)
            if (!isdigit(c)) valid = false;
        int newId = atoi(idStr.c_str());
        if (!valid || newId <= 0) {
            cout << "Error: ID must be positive.\n";
            return 0;
        }
        if (tokens[3].length() > 32) {
            cout << "Error: username too long (max 32 chars).\n";
            return 0;
        }
        if (tokens[4].length() > 255) {
            cout << "Error: email too long (max 255 chars).\n";
            return 0;
        }
        for (const Player& p : ws.players) {
            if (p.id == newId) {
                cout << "Error: ID " << newId << " already exists.\n";
                return 0;
            }
        }
        id    = newId;
        name  = tokens[3];
        email = tokens[4];
        cout << "Spawned.\n";
        return 4;
    }
    else if (tokens[0] == "LIST" && tokens.size() > 1 && tokens[1] == "PLAYERS")
    {
        return 1;
    }
    else {
        return 2;
    }
    return 0;
}
