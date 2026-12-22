#include<bits/stdc++.h>
#define i64 long long
#define _ ios_base::sync_with_stdio(0);cin.tie(0);

using namespace std;

i64 n, p, k;

int main() {
    cin >> n >> p >> k;

    cout << (((p%n)*(k%n))%n==0 ? "SIM" : "NAO") << endl;
    
    return 0;
}