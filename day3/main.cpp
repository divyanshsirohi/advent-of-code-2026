#include <bits/stdc++.h>
using namespace std;

void solve(vector<string> grid){
    int n = grid[0].size();
    int m = grid.size();
    vector<pair<int,int>> points;
    for(int i = 0; i < m; i++){
        for(int j = 0; j < n; j++)
        {
            if(grid[i][j] == '#') points.push_back({i,j});
        }
    }
    int s = points.size();

    set<array<int, 8>> squares;

    for(int i =0; i < s; i++){
        for(int j = 0; j<s;j++){
            for(int k =0; k<s;k++){
                if(i==j||j==k||i==k) continue;

                auto [x1,y1] = points[i];
                auto [x2,y2] = points[j];
                auto [x3,y3] = points[k];

                int dx1 = x2-x1;
                int dy1 = y2-y1;

                int dx2 = x3-x1;
                int dy2 = y3 - y1;


                if(dx1*dx1 + dy1*dy1 != dx2*dx2 + dy2*dy2) continue;

                if (dx1*dx2 + dy1*dy2 != 0) continue;
                int x4 = x2+x3-x1;
                int y4=y2+y3-y1;

                if(x4<0||x4>=n||y4<0||y4>=m) continue;

                if(grid[x4][y4] != '#') continue;

                vector<pair<int,int>> corner = {{x1,y1},{x2,y2},{x3,y3},{x4,y4}};
                sort(corner.begin(),corner.end());

                array<int, 8> key;

                for (int p = 0; p < 4; p++) {
                    key[2*p] = corner[p].first;
                    key[2*p+1] = corner[p].second;
                }
                squares.insert(key);
            }
        }
    }

    cout<<squares.size()<<"\n";

}


int main() {
    ifstream file("input.txt");

    vector<string> grid;
    string line;

    while (getline(file, line)) {
        if (!line.empty())
            grid.push_back(line);
    }

    int h = grid.size();
    int w = grid[0].size();

    cout << "Width: " << w << '\n';
    cout << "Height: " << h << '\n';
    int count = 0;
    for(int i = 0; i < h; i++){
        for(int j = 0; j<w;j++){
            if(grid[i][j]=='#'){
                int s=1;
                while(s+i < h && s+j < w){
                    if(grid[s+i][j] == '#' && grid[s+i][s+j]== '#' && grid[i][s+j]== '#') count++;
                    s++;
                }
            }
        }
    }
    cout<<count<<'\n';
    solve(grid);
}
