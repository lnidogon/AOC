#include<bits/stdc++.h>
using namespace std;

void parse(vector<string> &v) {
    string s;
    while(getline(cin, s)) v.push_back(s);
}

bool poss(string s1, string &s2) {
    int m = s1.size();
    for(int i = 0; i < s2.size(); i++) {
        if(s1[i%m] == s2[i] or s2[i] == '?') continue;
        if(s1[i%m] == '?') {
            s1[i%m] = s2[i];
            continue;
        }
        return false;
    }
    return true;
}

void solve(vector<string> &v) {
    int ans = 0;
    for(auto s : v) {
        for(int i = 1; i <= s.size(); i++) {
            if(not poss(s.substr(0, i), s)) continue;
            ans += i;
            break;
        }
    }
    cout << ans << '\n';
}


void solve2(vector<string> &v) {
    int ans = 0;
    string cums = "";
    for(auto s : v) cums = cums + s;
    cout << cums << '\n';
    for(int i = 1; i <= cums.size(); i++) {
        if(not poss(cums.substr(0, i), cums)) continue;
        ans += i;
        break;
        }
    cout << ans << '\n';
}


int main() {
    vector<string> v;
    parse(v);
    solve(v);
    solve2(v);
}