#include<bits/stdc++.h>
#define _ ios_base::sync_with_stdio(0); cin.tie(0);
#ifdef ONLINE_JUDGE
#define endl '\n'
#endif
#define INF 0x3f3f3f3f
#define MAX (101)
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

int n, m, u, v, row;
bitset<MAX> adj[MAX];

int main(){_
    cin >> n >> m;
    while (m--){
        cin >> u >> v;
        --u, --v;
        adj[u].set(v);
        adj[v].set(u);
    }
    row = 0;
    for (int i=n; i--;){
        int p = (adj[i].count() & 1);
        adj[i][i] = p;
        adj[i][n] = p^1;
    
    }
    for (int i=n; i--;){
        for (int j=row; j<n; ++j){
            if (adj[j][i]){
                swap(adj[j], adj[row]);
                break;
            }
        }

        if (!adj[row][i]) continue;

        for (int j=row+1; j<n; ++j){
            if (adj[j][i]) adj[j] ^= adj[row];
        }
        ++row;
    }

    for (int i=row; i<n; ++i){
        if (adj[i][n]){
            cout << 'N' << endl;
            return 0;
        }
    }

    cout << 'Y' << endl;
    return 0;
}
