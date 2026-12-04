#include <string>
#include <unordered_map>
#include <iostream>
#include <fstream>
#include <algorithm>
using namespace std;
//roygbv
const static unordered_map<char, int> steps = {
    {'r', 6},
    {'o', 1},
    {'y', 2},
    {'g', 3},
    {'b', 4},
    {'v', 5},
};

const static int MOD = 6;

int count_steps(string input)
{
    int pos = 0;
    for (char c : input)
    {
        int idx = steps.at(c);
        int m = pos % MOD;
        if (idx <= m)
        {
            pos += MOD-m+idx;
        }
        else{
            pos += idx-m;
        }
    }
    return pos;
}

int main(int, char* argv[]) {
    char* path = argv[1];
    ifstream file(path);
    string line;


    while(getline(file, line))
    {
        sort(line.begin(), line.end(), [](char c1, char c2)
        {
            return steps.at(c1) > steps.at(c2);
        });
        cout << count_steps(line) << endl;
    }
}