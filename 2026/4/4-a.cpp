#include <string>
#include <iostream>
#include <fstream>
using namespace std;
const string base = "roygbv";
bool are_equal(const string& sv1, const string_view& sv2)
{
    if (sv1.size() < sv2.size()) return false;
    for (int i=0; i<sv2.size(); i++)
    {
        if (!(sv2[i] == '?' || sv1[i] == sv2[i]))
        {
            return false;
        }
    }
    return true;
}

bool is_candidate(const string& s, const string_view& ln)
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

bool is_candidate_rec(string s, const string& ln, int idx=0)
{
    if (idx >= s.size()) {
        return is_candidate(s, ln);
    }
    if (s[idx] == '?')
    {
        for (char c : base)
        {
            s[idx] = c;
            if (is_candidate_rec(s, ln, idx+1))
            {
                return true;
            }
        }
        return false;
    }
    else
    {
        return is_candidate_rec(s, ln, idx+1);
    }
}


int find_shortest_candidate(const string& ln)
{
    int sz;
    for (sz=1; sz<ln.size(); sz++)
    {
        auto candidate = ln.substr(0, sz);

        if (is_candidate_rec(candidate, ln))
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
    int ret=0;
    int x;
    while (getline(file, line))
    {
        x = find_shortest_candidate(line);
        cout << x << endl;
        ret += x;
    }
    cout << ret << endl;
}