#include<bits/stdc++.h>
using namespace std;

struct Command {
    int type;
    int a;
    int b;

    Command(string s) {
        if(s == "bksp") this->type = 5;
        else if(s == "oct") this->type = 4;
        else if(s[0] == '*') {
            this->type = 1;
            this->a = s[1] - '0';
        } else if(s[0] == '/') {
            this->type = 2;
            this->a = s[1] - '0';
        } else if(s.size() == 1) {
            this->type = 0;
            this->a = s[0] - '0';
        } else {
            this->type = 3;
            this->a = s[0] - '0';
            this->b = s[3] - '0';
        }
    }


    int debug_transform(int x) {
        cout <<  x;
        if(this->type == 0) cout << " +" << this->a << " = ";
        if(this->type == 1) cout << " * " << this->a << " = " ;
        if(this->type == 2) cout << " / " << this->a << " = ";
        if(this->type == 3) cout << " swap " << this->a << " with " << this->b << " = ";
        if(this->type == 4) cout << " octed = ";
        if(this->type == 5) cout << " popped = ";
        int y = this->transform(x);
        cout << y << '\n';
        return y;
    }

    int transform(int x) {

        if(this->type == 0) return (x * 10) + this->a;
        if(this->type == 1) return x * this->a;
        if(this->type == 2) return x / this->a;
        if(this->type == 3) {
            if(x == 0 && this->type == 3 && this->a == 0) return this->b;
            int y = 0;
            int mul = 1;
            while(x) {
                int z = x%10;
                x /= 10;
                if(z == this->a) y += this->b * mul;
                else y += z * mul;
                mul *= 10;
            }
            return y;
        }
        if(this->type == 4) {
            int y = 0;
            for(int m = (1 << 15); m; m>>=3) {
                if(m > x) {
                    y = y * 10;
                    continue;
                }
                y = y * 10 + x / m;
                x %= m;
            }
            return y;
        }
        return x / 10;
    }
};

void parse(vector<Command> &v) {
    int x = 0;
    string s;
    getline(cin, s);
    s += ' ';
    while(x < s.size()) {
        int nx = s.find(' ', x);
        string ss = s.substr(x + 1, nx - x - 2);
        v.push_back(Command(ss));
        x = nx + 1;
    }
}

void solve(vector<Command> &v) {
    set<int> s = {0};
    for(int i = 0; i < 3; i++) {
        set<int> ns = s;
        for(auto c : v) 
            for(auto t : s) 
                ns.insert(c.transform(t));
        s = ns;
    }
    int ans = 0;
    for(auto t : s) ans += t;
    cout << ans << '\n';
}
void solve2(vector<Command> &v) {
    set<int> s = {0};
    set<int> ans_set = {0};
    set<int> done;
    while(s.size()) {
        int t = *(s.begin());
        s.erase(s.begin());
        if(done.count(t)) continue;
        done.insert(t);
        for(auto c : v) {
            int y = c.transform(t);
            if(y > 9999) continue;
            ans_set.insert(y);
            s.insert(y);
        }     
    }
    int ans = 0;
    for(auto t : ans_set) ans += t;
    cout << ans << '\n';
}

int main() {
    vector<Command> v;
    parse(v);
    solve(v);
    solve2(v);

}