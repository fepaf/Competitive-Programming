#include<bits/stdc++.h>
#define _ ios_base::sync_with_stdio(0); cin.tie(0);
#ifdef ONLINE_JUDGE
#define endl '\n'
#endif
#define INF 0x3f3f3f3f
#define MAX (1<<20)
#define B (1<<5)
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

int rnk, base[B];
int n, ai, xsum;

int min_xor(int x){
    for (int i=B; i--;) x = min(x, base[i] ^ x);
    return x;
}

void insere(int x){
    x = min_xor(x);
    if (!x) return;
    int b = __lg(x);
    for (int i=b+1; i<B; ++i ) base[i] = min(base[i], base[i] ^ x);
    base[b] = x;
    ++rnk;
}

int main(){_
    cin >> n;
    for (int i=1; i<=n; ++i){
        cin >> ai;
        xsum ^= ai;
        insere(ai);
    }
    
    cout << (!xsum ? -1 : rnk) << endl;
    return 0;
}
