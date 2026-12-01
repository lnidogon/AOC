#include<bits/stdc++.h>
using namespace std;

void parse(vector<int> &ids) {
    string s;
    while(getline(cin, s)) {
        ids.push_back(stoi(s));
    }
}

void solve(vector<int> &ids) {
    map<int, int> freq;
    for(auto id : ids) 
        freq[id]++;
    vector<pair<int, int> > freqvec;
    for(auto t : freq) 
        freqvec.push_back({t.second, t.first});
    
    sort(freqvec.begin(), freqvec.end());
    reverse(freqvec.begin(), freqvec.end());

    cout << freqvec[0].second * freqvec[1].second * freqvec[2].second << '\n';
}

void solve2(vector<int> &ids) {
    map<int, int> freq;
    for(auto id : ids) 
        freq[id]++;
    vector<pair<int, int> > freqvec;
    for(auto t : freq) 
        freqvec.push_back({t.second, t.first});
    
    sort(freqvec.begin(), freqvec.end());
    // reverse(freqvec.begin(), freqvec.end());

    cout << freqvec[0].second * freqvec[1].second * freqvec[2].second << '\n';
}
int main() {
    vector<int> ids;
    parse(ids);
    solve(ids);
    solve2(ids);
}