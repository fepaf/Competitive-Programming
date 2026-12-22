#include<bits/stdc++.h>
#define _ ios_base::sync_with_stdio(0); cin.tie(0);
#ifdef ONLINE_JUDGE
#define endl '\n'
#endif
#define INF 0x3f3f3f3f
#define MAX (1<<20)
#define MAXB (1<<5)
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

/*
Problem: Maximum Xor Subset
Link: https://cses.fi/problemset/task/3191
*/
 
int n;
int base[MAXB], rnk;

int max_xor(int x = 0){
    for (int i=MAXB; i--;) x = max(x, base[i] ^ x);
    return x;
}

int min_xor(int x){
    for (int i=MAXB; i--;) x = min(x, base[i] ^ x);
    return x;
}

void insere(int x){
    x = min_xor(x);
    if (!x) return;
    int b = __lg(x);
    for (int i=b+1; i<MAXB; ++i) base[i] = min(base[i], base[i] ^ x);
    base[b] = x;
    ++rnk;
}

int ai;

int main(){_
    for (cin >> n; n--;){
        cin >> ai;
        insere(ai);
    }
    cout << max_xor() << endl;
    return 0;
}
