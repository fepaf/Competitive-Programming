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
Problem: Elevator Rides
Link: https://cses.fi/problemset/task/1653
*/
 
int n, x, w[1<<5];
ii memo[1<<20], ans;

ii f(int vis){
    ii ans = {INF,INF};

    if (vis==0) return ii({1,0});

    if (memo[vis].fs!=INF) return memo[vis];

    for (int i=0; i<n; ++i){
        if (vis & (1<<i)){
            ii sub = f(vis^(1<<i));
            ans = min(ans, (sub.sc + w[i] <= x ? ii({sub.fs, sub.sc + w[i]}) : ii({sub.fs+1, w[i]})));
        }
    }

    return memo[vis] = ans;
}

int main(){_
    cin >> n >> x;
    for (int i=0; i<n; ++i){
        cin >> w[i];
    }

    for (int mask = 0; mask<(1<<n); ++mask){
        memo[mask] = {INF,INF};
    }

    
    ans = f((1<<n)-1);
    cout << ans.fs << endl;
    
    return 0;
}
