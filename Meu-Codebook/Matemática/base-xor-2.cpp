#include<bits/stdc++.h>
#define _ ios_base::sync_with_stdio(0); cin.tie(0);
#ifdef ONLINE_JUDGE
#define endl '\n'
#endif
#define INF 0x3f3f3f3f
#define MAX (1<<20)
#define OUT MAX
#define MOD 1000000007
#define i64 long long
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

const int B = 60; // 31 para int (até 2e9), 60 para i64 (até 1e18)
i64 base[B];
int sz = 0;

i64 min_xor(i64 x) {
    for (int i = B - 1; i >= 0; --i) x = min(x, x ^ base[i]);
    return x;
}

i64 max_xor(i64 x = 0) {
    for (int i = B - 1; i >= 0; --i) x = max(x, x ^ base[i]);
    return x;
}

void insere(i64 x) {
    x = min_xor(x);
    if (!x) return;
    int b = __lg(x);
    for (int i = b + 1; i < B; ++i) base[i] = min(base[i], base[i] ^ x);
    base[b] = x;
    ++sz;
}

i64 kth(i64 k) {
    i64 ans = 0;
    for (int i = 0; i < B; ++i) if (base[i]) {
        if (k & 1) ans ^= base[i];
        k >>= 1;
    }
    return k ? -1 : ans;
}

int main(){_
    int n; cin >> n;
    for (int i = 0; i < n; ++i) {
        i64 x; cin >> x;
        insere(x);
    }
    cout << max_xor() << endl;
    return 0;
}
