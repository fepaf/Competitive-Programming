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

struct XorBasis {
    static constexpr int B = 60; // use 30 para int (até 10^9) ou 60 para long long (até 10^18)
    i64 basis[B] = {};
    int sz = 0; // rank (tamanho da base)
    int n = 0;  // total de elementos inseridos

    // Insere x na base. Retorna true se aumentou o rank, false se era dependente.
    bool insert(i64 x) {
        ++n;
        for (int i = B - 1; i >= 0; --i) {
            if (!((x >> i) & 1)) continue;
            if (!basis[i]) {
                basis[i] = x;
                ++sz;
                return true;
            }
            x ^= basis[i];
        }
        return false;
    }

    // Menor valor de (x ^ subset_xor). Também é a "redução" de x pela base.
    i64 min_xor(i64 x) const {
        for (int i = B - 1; i >= 0; --i) {
            if ((x ^ basis[i]) < x) x ^= basis[i];
        }
        return x;
    }

    // Maior valor de (x ^ subset_xor). Com x = 0, retorna o maior subset XOR.
    i64 max_xor(i64 x = 0) const {
        for (int i = B - 1; i >= 0; --i) {
            if ((x ^ basis[i]) > x) x ^= basis[i];
        }
        return x;
    }

    // Verifica se x pode ser formado como subset XOR.
    bool exists(i64 x) const {
        return min_xor(x) == 0;
    }

    // Menor subset XOR considerando apenas subconjuntos NÃO-VAZIOS.
    i64 min_non_empty_xor() const {
        if (n == 0) return -1;
        if (n > sz) return 0; // houve dependência linear -> dá para formar 0 sem o vazio
        for (int i = 0; i < B; ++i) {
            if (basis[i]) return basis[i];
        }
        return -1;
    }

    // k-ésimo menor subset XOR DISTINTO (0-indexado: k = 0 retorna 0).
    // Para o k-ésimo maior, chame kth_xor((1LL << sz) - 1 - k).
    i64 kth_xor(i64 k) const {
        if (k < 0 || k >= (1LL << sz)) return -1;
        i64 ans = 0;
        int rem = sz;
        for (int i = B - 1; i >= 0; --i) {
            if (!basis[i]) continue;
            --rem;
            i64 half = 1LL << rem;
            if (k >= half) {
                if (!((ans >> i) & 1)) ans ^= basis[i];
                k -= half;
            } else {
                if ((ans >> i) & 1) ans ^= basis[i];
            }
        }
        return ans;
    }

    // Une outra base a esta (útil em SegTree, DSU ou LCA) em O(B^2).
    void merge(const XorBasis& other) {
        int total_n = n + other.n;
        for (int i = 0; i < B; ++i) {
            if (other.basis[i]) insert(other.basis[i]);
        }
        n = total_n;
    }
};

int main(){_
    int n; cin >> n;
    XorBasis b;
    for (int i = 0; i < n; ++i) {
        i64 x; cin >> x;
        b.insert(x);
    }
    cout << b.max_xor() << endl;
    return 0;
}
