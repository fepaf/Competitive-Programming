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

/*
Problem: Sliding Window Sum
Link: https://cses.fi/problemset/task/3220
*/
 
i64 n, k, x, a, b, c, s, xsum, f;
queue<i64> fila;

int main(){_
    cin >> n >> k >> x >> a >> b >> c;
    fila.push(x);
    for (int i=k; i--;){
        s += x;
        x = (a*x+b)%c;
        fila.push(x);
    }
    for (int i=k; i<=n; ++i){
        xsum ^= s;
        f = fila.front(); fila.pop();
        s += (x-f);
        x = (a*x+b)%c;
        fila.push(x);
    }
    cout << xsum << endl;
    return 0;
}
