#include <bits/stdc++.h>
using namespace std;

int main(){
    ifstream file("input.txt");

    string input((istreambuf_iterator<char>(file)),
                    istreambuf_iterator<char>());
    input.erase(
        remove_if(input.begin(), input.end(),
            [](unsigned char c) { return isspace(c); }),
        input.end()
    );

    sort(input.begin(), input.end());
    cout << input << "\n";

    char curr = 'r';
    long long cost = 0;
    unordered_map<char, int> mpp;
    for (char a : input) {
        mpp[a]++;   
    }
    cost+=6*mpp['r'];
    cost+=5;
    mpp['v']--;
    cost+=6*mpp['v'];
    cost+=5;
    mpp['b']--;
    cost+=6*mpp['b'];
    cost+=5;
    mpp['g']--;
    cost+=6*mpp['g'];
    cost+=5;
    mpp['y']--;
    cost+=6*mpp['y'];
    cost+=5;
    mpp['o']--;
    cost+=6*mpp['o'];




    cout<<"\n"<<cost<<"\n";
}
