#include<bits/stdc++.h>
#define _ ios_base::sync_with_stdio(0); cin.tie(0);
#ifdef ONLINE_JUDGE
#define endl '\n'
#endif
#define INF 0x3f3f3f3f
#define MAX (1<<20)
#define OUT MAX
#define MOD 1000007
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

int t, n, k, s, front;
queue<int> fila;

int main(){_
    cin >> t;
    while (t--){
        cin >> k >> n;

        if (n<=k){
            cout << n-1 << endl;
            continue;
        }

        s = 0;
        for (int i=0; i<k; ++i){
            fila.push(i);
            s = (s+i)%MOD;
        }

        for (int i=k; i<n; ++i){
            front = fila.front(), fila.pop();
            fila.push(s);
            s = ((s+s-front)%MOD+MOD)%MOD;
        }
        
        cout << fila.back() << endl;

        while (!fila.empty()) fila.pop();
    }
    return 0;
}
