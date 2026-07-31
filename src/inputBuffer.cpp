#include</home/24pd40/Chronicle/include/inputBuffer.hpp>

void inputBuffer::trim_and_count(const string& line)
{
    const char* WhiteSpace = " \t\v\r\n";
    size_t start = line.find_first_not_of(WhiteSpace);
    size_t end = line.find_last_not_of(WhiteSpace);
    string val= (start == end ? string() : line.substr(start, end - start + 1));
    history.push_back(val);
    hist++;

}



