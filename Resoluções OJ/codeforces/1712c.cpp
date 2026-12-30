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

int t, n, a[MAX], d[MAX], last[MAX], idx;
set<int> cj;

int main(){_
    for (cin >> t; t--;){
        cin >> n;
        for (int i=1; i<=n; ++i){
            cin >> a[i];
            cj.insert(a[i]);
            d[i] = sz(cj);
            last[a[i]] = -1;
        }
        idx = 0;
        a[n+1] = INF;
        for (int i=n; i>=0; --i){
            if (a[i] > a[i+1]){
                idx = i;
                break;
            }
            last[a[i]] = i;
        }
        for (int i=idx; i>=0; --i){
            idx = max(idx, last[a[i]]);
        }
        cout << d[idx] << endl;
        cj.clear();
    }
    return 0;
}