#include <vector>
#include <iostream>
#include <fstream>
#include <unordered_map>
#include <utility>
#include <charconv>
#include <cstring>
#include <algorithm>
using namespace std;

int main(int, char* argv[]){
    ifstream in(argv[1]);
    vector<int> nums;
    unordered_map<int, int> dict;
    int x;
    while (in >> x)
    {
        ++dict[x];
    }

    vector<pair<int,int>> ps(dict.begin(), dict.end());
    bool isAsc = strcmp(argv[3], "asc") == 0;
    sort(ps.begin(), ps.end(), [isAsc](const auto& kv1, const auto& kv2) {
        return isAsc ?
            kv1.second <= kv2.second :
            kv1.second > kv2.second;
    });

    int n = 0;
    auto arg = argv[2];
    auto [_, ec] = from_chars(arg, arg+strlen(arg), n);

    int output = 1;
    for (auto i=0; i<n; i++) {
            output *= ps[i].first;
    }

    cout << output << '\n';
}