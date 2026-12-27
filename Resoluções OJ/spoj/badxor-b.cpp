#include<bits/stdc++.h>
#define _ ios_base::sync_with_stdio(0); cin.tie(0);
#ifdef ONLINE_JUDGE
#define endl '\n'
#endif
#define INF 0x3f3f3f3f
#define MAX (1<<20)
#define B 32
#define OUT MAX
#define MOD 100000007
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

int base[B], rnk;

int min_xor(int x){
    for (int i=B; i--;) x = min(x, base[i] ^ x);
    return x;
}

void insere(int x){
    x = min_xor(x);
    if (!x) return;
    int b = __lg(x);
    for (int i = b+1; i<B; ++i) base[i] = min(base[i], base[i] ^ x);
    base[b] = x;
    ++rnk;
}

int existe(int x){
    if (!x) return 1;
    return !min_xor(x);
}

i64 fexpo(i64 b, i64 e){
    i64 ans = 1;
    while (e){
        if (e & 1LL) ans = (ans * b)%MOD;
        b = (b * b)%MOD;
        e >>= 1;
    }
    return ans;
}

int t, n, m, ai, bi, ans;

int main(){_
    cin >> t;
    for (int k=1; k<=t; ++k){
        cin >> n >> m;
        for (int i=n; i--;){
            cin >> ai;
            insere(ai);
        }
        
        ans = fexpo(2, n); 
        
        for (int i=m; i--;){
            cin >> bi;
            ans = (ans - existe(bi)*fexpo(2, n-rnk) + MOD)%MOD;
        }
        cout << "Case " << k << ": " <<  ans << endl;

        memset(base,0,sizeof(base));
        rnk = 0;
    }
    return 0;
}

