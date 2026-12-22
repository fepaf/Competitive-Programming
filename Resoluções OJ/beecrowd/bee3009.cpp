#include<bits/stdc++.h>
#define _ ios_base::sync_with_stdio(0); cin.tie(0);
#ifdef ONLINE_JUDGE
#define endl '\n'
#endif
#define INF 0x3f3f3f3f
#define MAX (1<<20)
#define OUT MAX
#define B 64
#define MOD 1000000007
#define i64 unsigned long long
#define all(x) (x).begin() , (x).end()
#define sz(x) (int)(x).size()
#define ii pair<int, int>
#define fs first
#define sc second
#define eb emplace_back
#define vi vector<int>
#define vvi vector<vi>
#define vii vector<ii>
#define vvii vector<vii>
#define lsb(x) ((x) & (-x))
#define gcd(x,y) __gcd((x),(y))
#define esq(x) (x<<1)
#define dir(x) ((x<<1)|1)
#define W(x) cerr << "\033[31m"<<  #x << " = " << x << "\033[0m" << endl;

using namespace std;

i64 t, n, v[1<<8], mask, ans;
string s;
i64 base[B], rnk;

i64 min_xor(i64 x){
    for (int i=B; i--;) x = min(x, base[i] ^ x);
    return x;
}

void insere(i64 x){
    x = min_xor(x);
    if (!x) return;
    int b = __lg(x);
    for (int i=b+1; i<B; ++i) base[i] = min(base[i], x ^ base[i]);
    base[b] = x;
    ++rnk;
}

set<i64> cj;

int main(){_
    for (int c='a'; c<='z'; ++c) v[c] = c-'a';
    for (int c='A'; c<='Z'; ++c) v[c] = c-'A'+26;
    for (int c='0'; c<='9'; ++c) v[c] = c-'0'+52;
    
    for (cin >> t; t--;){
        cin >> n;
        memset(base, 0, sizeof(base));
        rnk = 0;

        for (int i=n; i--;){
            cin >> s;
            mask = 0LL;
            for (char c : s) mask |= 1ULL << v[c];
            insere(mask);
            cj.insert(mask);
        }

        ans = (1ULL << rnk) - sz(cj) - 1LL;
        cout << ans << endl;

        cj.clear();
    }
    return 0;
}
