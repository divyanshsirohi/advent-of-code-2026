#include <bits/stdc++.h>
using namespace std;

bool cmp(pair<int,int> a, pair<int,int> b){
    return a.second < b.second;
}

int main(){
    ifstream file("day1input.txt");

    vector<int> input;
    int num = 0;

    while(file >> num){
        input.push_back(num);
    }

    unordered_map<int,int> mpp;

    for(int i = 0; i < input.size(); i++){
        mpp[input[i]]++;
    }

    vector<pair<int,int>> freq(mpp.begin(), mpp.end());

    sort(freq.begin(), freq.end(), cmp);
    int first = 1, second = 1, third = 1;
		for(int i = 0; i < 3; i++){
    	cout << freq[i].first << " -> " << freq[i].second << '\n';
      if(i==0) first = freq[i].first;
      else if(i==1) second = freq[i].first;
      else third = freq[i].first;
		}

    long long result;
    result = first * second * third;
    cout<<result;
    
    
}



