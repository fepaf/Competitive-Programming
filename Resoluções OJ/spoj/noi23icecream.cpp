#include<bits/stdc++.h>
#define _ ios_base::sync_with_stdio(0); cin.tie(0);
#ifdef ONLINE_JUDGE
#define endl '\n'
#endif
#define INF 0x3f3f3f3f
#define MAX (1<<18)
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

int n, m, k, t, ans, p, nmaq, x;
vi maq, sab, c;
vector< queue<int> > prox;
priority_queue<ii> pq;

int main(){_
    for (cin >> t; t--;){
        cin >> n >> m >> k;
        
        c.resize(n);
        prox.resize(m+1);
        maq.resize(m+1);
        sab.resize(k+1);
        ans = 0;

        for (int i=0; i<n; ++i){
            cin >> c[i];
            prox[c[i]].push(i);
        }
        for (int i=1; i<=k; ++i){
            pq.push({INF, i});
        }
        for (int i=1; i<=m; ++i){
            prox[i].push(INF);
        }
        for (int ci : c){
            prox[ci].pop(); 
            p = prox[ci].front();

            if (!maq[ci]){
                ii top = pq.top(); pq.pop();
                x = top.fs , nmaq = top.sc;
                maq[ci] = nmaq;
                maq[sab[nmaq]] = 0;

                pq.push({p, nmaq});
                sab[nmaq] = ci;
                ++ans;
            } else{
                pq.push({p, maq[ci]});
            }

        }
        prox.clear();
        maq.clear();
        sab.clear();
        c.clear();
        while (!pq.empty()) pq.pop();
        
        cout << ans << endl;
    }
    return 0;
}
