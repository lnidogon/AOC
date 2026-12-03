#include<bits/stdc++.h>
using namespace std;
void parse(vector<string > &v) {
    string s;
    while(getline(cin, s)) {
        v.push_back(s);   
    }
}

void solve(vector<string> &v) {
    int ans = 0;
    int n = v.size();
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            if(v[i][j] == '#') {
                for(int k = 1; k < n; k++) {
                    if(i + k >= n or j + k >= n) break;
                    ans += (v[i + k][j] == '#' and v[i][j + k] == '#' and v[i + k][j + k] == '#');
                }
            }
        }
    }
    cout << ans << '\n';
}

void solve2(vector<string> &v) {
    int ans = 0;
    int n = v.size();
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            if(v[i][j] == '#') {
                // (k1, k2)->, (k2, -k1)->, += (k1 + k2, k2 - k1)->
                for(int k1 = 0; k1 < n; k1++) {
                    for(int k2 = 1; k2 < n; k2++) {
                        if(j - k1 < 0 or i + (k1 + k2) >= n or j + k2 >= n) break;
                        if(v[i + k1][j + k2] == '#' and v[i + k2][j - k1] == '#' and v[i + k1 + k2][j + k2 - k1] == '#') ans++;
                    }
                }
            }
        }
    }
    cout << ans << '\n';
}
int main() {
    vector<string> v;
    parse(v);
    solve(v);
    solve2(v);
}