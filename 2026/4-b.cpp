#include <string>
#include <iostream>
#include <fstream>
#include <unordered_map>
using namespace std;
const string base = "roygbv";
bool are_equal(string& sv1, const string_view& sv2)
{
    if (sv1.size() < sv2.size()) return false;
    for (int i=0; i<sv2.size(); i++)
    {
        if (sv1[i] == '?') sv1[i] = sv2[i];
        if (!(sv2[i] == '?' || sv1[i] == sv2[i]))
        {
            return false;
        }
    }
    return true;
}

bool is_candidate(string& s, const string_view& ln)
{
    auto sz = s.size();
    for (int i=sz; i<ln.size(); i+=sz)
    {
        auto subl = ln.substr(i, sz);
        if (!are_equal(s, subl))
        {
            return false;
        }
    }
    return true;
}

int find_shortest_candidate(const string& ln, int sz=1)
{
    for (; sz<ln.size(); sz++)
    {
        auto candidate = ln.substr(0, sz);

        if (is_candidate(candidate, ln))
        {
            break;
        }
    }
    return sz;
}

int main(int argc, char* argv[])
{
    ifstream file(argv[1]);
    string line;
    string input;
    unordered_map<char, bool> dict;
    while (getline(file, line))
    {
        input += line;
        for (char c : line)
        {
            if (c!='?')
            {
                dict[c] = true;
            }
        }
    }
    cout << find_shortest_candidate(input, dict.size()) << endl;
}