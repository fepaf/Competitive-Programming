#include<bits/stdc++.h>
#define _ ios_base::sync_with_stdio(0);
#define i64 long long
#define MAX (1<<11)
#define vi vector<int>
#define vvi vector<vi>
#define sz(x) (x).size()
#define all(x) (x).begin() , (x).end()
#define eb emplace_back
#define lsp(x) ((x) & (-x))
#define MOD 100000007

using namespace std;

int n, m , a, b, ans, t;
vvi dp;

int main(){_
	cin>>t;
	for (int caso=1; caso<=t; ++caso){
		cin>>n>>m;
		dp = vvi(n+1,vi(MAX+10,0));
		dp[0][0] = 1;
		for (int i=1; i<=n; ++i){
			cin>>a;
			for (int j=0; j<MAX; ++j){
				dp[i][j] = (dp[i-1][j] + dp[i-1][j^a])%MOD;
			}
		}

		ans = 0;
		for (int i=0; i<MAX; ++i){
			ans = (ans + dp[n][i])%MOD;
		}

		while (m--){
			cin>>b;
			ans = (ans - dp[n][b] + MOD)%MOD;
		}
		cout<<"Case "<<caso<<": "<<ans<<endl;

	}
	return 0;
}