#include<bits/stdc++.h>
#define _ ios_base::sync_with_stdio(0); cin.tie(0);
#ifdef ONLINE_JUDGE
#define endl '\n'
#endif
#define INF 2000000123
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

i64 t, n, a[MAX], b[MAX], extra, ans, ult, me , ma, in;

int main(){_
    for (cin >> t; t--;){
        cin >> n;
        ans = 1;
        for (int i=0; i<n; ++i){
            cin >> a[i];
        }
        for (int i=0; i<n; ++i){
            cin >> b[i];
            ans += abs(a[i]-b[i]);
        }
        cin >> ult;
        extra = INF;
        for (int i=0; i<n; ++i){
            me = min(a[i], b[i]);
            ma = max(a[i], b[i]);
            if (me<=ult && ult<=ma){
                extra = 0;
                continue;
            }
            else if (ult > ma) extra = min(extra, ult-ma);
            else if (ult < me) extra = min(extra, me-ult);
        }
        ans += extra;
        cout << ans << endl;
    }
    return 0;
}
