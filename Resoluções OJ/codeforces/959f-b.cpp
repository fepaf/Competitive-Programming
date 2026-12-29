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

int n, q, a[MAX], l[MAX], x[MAX], idx[MAX], base[B], rnk, ans[MAX];

int min_xor(int x){
    for(int i=B; i--;) x = min(x, x ^ base[i]);
    return x;
}

int existe(int x){
    return !min_xor(x);
}

void insere(int x){
    x = min_xor(x);
    if (!x) return;
    int b = __lg(x);
    for (int i=b+1; i<B; ++i) base[i] = min(base[i], x ^ base[i]);
    base[b] = x;
    ++rnk;
}

i64 fexpo(i64 b, i64 e){
    i64 ans = 1;
    while (e){
        if (e & 1LL) ans = (ans*b)%MOD;
        b = (b*b)%MOD;
        e >>= 1;
    }
    return ans;
}


int main(){_
    cin >> n >> q;
    for (int i=0; i<n; ++i){
        cin >> a[i];
    }
    for (int i=0; i<q; ++i){
        cin >> l[i] >> x[i];
        idx[i] = i;
    }
    sort(idx, idx+q, [](int a, int b){
        return l[a] < l[b];
    });
    for (int i=0, j=0; i<n && j<q; ++i){
        insere(a[i]);
        for(int ind = idx[j]; j<q && l[ind]==i+1; ++j, ind = idx[j]){
            ans[ind] = existe(x[ind])*fexpo(2, i+1-rnk);
        }
    }
    for (int i=0; i<q; ++i){
        cout << ans[i] << endl;
    }
    return 0;
}
