#include<bits/stdc++.h>
#define MAXN (1<<11)
#define sz(x) (int) x.size()
#define i64 long long
#define endl '\n'
#define _ ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);

using namespace std;

int n, m, row, idx, p[MAXN];
string s;
bitset<MAXN> c[MAXN], ans;   

int main() {_
    cin >> m >> n >> ws;
    
    for(int i = 0; i < m; i++) {
        getline(cin, s);
        stringstream ss(s);
        c[i][n] = 1;
        while (ss >> s) {

            if (s[0] == '(') s = s.substr(1);

            if (s.back() == ')') s.pop_back();

            if (s[0]=='n'){
                c[i].flip(n);
            } else if (s[0]=='x'){
                idx = stoi(s.substr(1));
                c[i].flip(idx-1);
            }
        }
    }

    row = 0;
    memset(p, -1, sizeof(p));
    for (int i = n; i--;){
        for (int j = row; j<m; ++j){
            if (c[j][i]){
                swap(c[row], c[j]);
                break;
            }
        }

        if (!c[row][i]) continue;

        p[i] = row;
        for (int j = row+1; j<m; ++j){
            if (c[j][i]) c[j] ^= c[row];
        }
        ++row;
    }

    for (int i = row; i< m; ++i){
        if (c[i][n]){
            cout << "impossible" << endl;
            return 0;
        }
    }

    for (int i = 0; i<n; ++i){
        if (~p[i]){
            int r = p[i];
            ans[i] = c[r][n] ^ ((ans & c[r]).count() & 1);
        } else ans[i] = 1;
    }

    for (int i = 0; i<n; ++i) cout << (ans[i] ? 'T' : 'F');

    cout << endl;
    return 0;
}