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
Problem: Tree Diameter
Link: https://cses.fi/problemset/task/1131
*/
 
int n, u, v, k, far, ans;
vi adj[MAX];
 
void dfs(int u, int p, int d=0){

    for (int v : adj[u]){
        if (v!=p){
            dfs(v, u, d+1);
        }
    }

    if (d > far) k = u, far = d;
}
 
int main(){_
    cin >> n;
    for (int i=n-1; i--;){
        cin >> u >> v;
        adj[u].eb(v);
        adj[v].eb(u);
    }
    dfs(1, 0);
    dfs(k, 0);
    cout << far << endl;
    return 0;
}