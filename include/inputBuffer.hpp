#include <iostream>
#include <string>
#include <vector>
using namespace std;
class inputBuffer
{
    public:
        vector<string> history;
        int hist=0;
        void trim_and_count(const string& line);


};