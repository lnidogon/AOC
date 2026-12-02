#include<bits/stdc++.h>
using namespace std;
void parse(string &s) {
    getline(cin, s);
}
void solve(string &s) {
    map<char, int> pos = {
        {'r', 0}, {'o', 1}, {'y', 2}, 
        {'g', 3}, {'b', 4}, {'v', 5} 
    };
    int sum = 0;
    char prev = 'r';
    for(auto t : s) {
        int del = pos[t] - pos[prev];
        if(del > 0) sum += del;
        else sum += 6 + del;
        prev = t;
    }
    cout << sum << '\n';
}
void solve2(string &s) {
    map<char, int> pos = {
        {'r', 6}, {'o', 1}, {'y', 2}, 
        {'g', 3}, {'b', 4}, {'v', 5} 
    };
    sort(s.begin(), s.end(), [&pos]
        (const char &first, const char &second){
            return pos[first] > pos[second];
        }
    );
    int sum = 0;
    char prev = 'r';
    for(auto t : s) {
        int del = pos[t] - pos[prev];
        if(del > 0) sum += del;
        else sum += 6 + del;
        prev = t;
    }
    cout << sum << '\n';
}
int main() {
    string s;
    parse(s);
    solve(s);
    solve2(s);
}