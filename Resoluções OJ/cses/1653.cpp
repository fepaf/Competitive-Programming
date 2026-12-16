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
 
int n, x, w[1<<5], tot, r, p;
vii dp;


int main(){_
    cin >> n >> x;
    for (int i=0; i<n; ++i){
        cin >> w[i];
    }

    tot = 1<<n;

    dp.assign(tot, {n+1,0});

    dp[0] = {1,0};

    for (int m = 1; m < tot; ++m){
        for (int i=0; i<n; ++i){
            if ((1<<i) & m){
                auto [r, p] = dp[m^(1<<i)];

                if (p + w[i] > x) {
                    ++r;
                    p = w[i];
                }
                else {
                    p += w[i];
                }

                dp[m] = min(dp[m], {r, p});
            }
        }
    }

    
    cout << dp[tot-1].fs << endl;
    
    return 0;
}
