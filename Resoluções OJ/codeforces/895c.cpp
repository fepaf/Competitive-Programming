#include<bits/stdc++.h>
#define _ ios_base::sync_with_stdio(0); cin.tie(0);
#ifdef ONLINE_JUDGE
#define endl '\n'
#endif
#define INF 0x3f3f3f3f
#define MAX (1<<20)
#define OUT MAX
#define B 30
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
vi primos;

int min_xor(int x){
    for (int i=B; i--;) x = min(x, x ^ base[i]);
    return x;
}

void insere(int x){
    x = min_xor(x);
    if (!x) return;
    int b = __lg(x);
    for (int i=b+1; i<B; ++i) base[i] = min(base[i], base[i] ^ x);
    base[b] = x;
    ++rnk;
}

i64 fexpo(i64 b, i64 e){
    i64 ans = 1LL;
    for (; e; e>>=1, b = (b*b)%MOD) if (e & 1LL) ans = (ans * b)%MOD;
    return ans;
}

i64 n, ai, mask, p, e;

int main(){_
    primos.eb(2);
    for (int i=3; i<=70; i+=2){
        int dvo = 0;
        for (int j=1; j<=i; ++j){
            dvo += (i%j==0);
        }
        if (dvo == 2) primos.eb(i);
    }
    cin >> n;
    for (int i=n; i--;){
        cin >> ai;
        mask = 0;
        for (int j=0; j<sz(primos); ++j){
            for (p = primos[j], e=0LL; !(ai%p); ai/=p, e^=1LL);
            mask |= e<<j;
        }
        insere(mask);
    }
    cout << (fexpo(2, n-rnk)+MOD-1)%MOD << endl;
    return 0;
}
