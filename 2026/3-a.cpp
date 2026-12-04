#include <string>
#include <vector>
#include <iostream>
#include <fstream>
using namespace std;

static bool rotation_enabled = false;

bool isTree(char c)
{
    return c == '#';
}

int count_squares(const vector<string>& grid, int r1, int c1)
{
    int ret = 0;
    for (int l1=1;l1<grid.size() && l1<grid[r1].size();l1++)
    {
        
        for (int rotation=0; rotation<l1; rotation++)
        {
            // if (rotation == 4)
            // {
            //     cout << "?" <<endl;
            // }
            if (!(r1+l1<grid.size() && (!(rotation>0) || rotation_enabled) && -rotation+l1+r1<grid.size() && -2*rotation+c1+l1<grid[r1].size() && rotation+r1<grid.size() && l1+r1-rotation>=0 && c1-rotation>=0 && c1+l1-rotation>=0 && c1+l1-rotation<grid[r1].size()))
            {
                continue;
            }
            // if (r1==0 && c1 == 4 ) {
            //     cout << "\nhere " << rotation << ", " << l1 << endl;;
            //     cout << grid[l1+r1-rotation][c1-rotation] << endl;
            //     cout << grid[r1+rotation][c1+l1-rotation] << endl;
            //     cout << grid[r1+l1][c1+l1-2*rotation] << endl;
            //     cout <<"end\n";
            // }
            if (
                isTree(grid[l1+r1-rotation][c1-rotation]) && 
                isTree(grid[r1+rotation][c1+l1-rotation]) &&
                isTree(grid[r1+l1][c1+l1-2*rotation]))
            {
                ret++;
            }
        }

        
    }
    return ret;
}

int count_squares(const vector<string>& grid)
{
    int ret = 0;
    for (int r1=0; r1<grid.size(); r1++)
    {
        for (int c1=0; c1<grid[r1].size(); c1++)
        {
            if (isTree(grid[r1][c1]))
            {
                ret+=count_squares(grid, r1, c1);
            }
        }
    }
    return ret;
}


int main(int argc, char* argv[])
{
    string path = argv[1];
    rotation_enabled = (argc == 2 || argv[2] == "false") ?
        false :
        true;

    ifstream file(path);

    string line;
    vector<string> grid;
    while (getline(file, line))
    {
        grid.push_back(line);
    }

    cout << count_squares(grid) << endl;
}