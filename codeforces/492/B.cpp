#include <bits/stdc++.h>

using namespace std;
using ll = long long;
using ld = long double;

#define vll vector<ll>
#define vi vector<int>
#define vvi vector<vi>
#define pll pair<ll, ll>
#define endl '\n'
#define tikitaka                                                    \
    ios_base::sync_with_stdio(false);                               \
    cin.tie(NULL);                                                  \
    cout.tie(NULL);

/* Constants */
const int oo = 1e9 + 1;
const ll OO = 1e18 + 1;
const ll MOD = 1000000007;

#define all(v) v.begin(), v.end()
#define rall(v) v.rbegin(), v.rend()
#define fixed(n) fixed << setprecision(n)
#define sz(v) (int)(v).size()

#define pb push_back
#define fi first
#define se second
#define YES cout << "YES\n"
#define NO cout << "NO\n"

#define f(i, b) for (ll i = 0LL; i < (ll)(b); ++i)
#define fa(i, a, b) for (ll i = (a); i < (ll)(b); ++i)
#define rf(i, a, b) for (ll i = (a); i >= (ll)(b); --i)
#define each(a, x) for (auto &a : x)

template <typename T> istream &operator>>(istream &in, vector<T> &v) {
    for (auto &x : v) in >> x;
    return in;
}

template <typename T> ostream &operator<<(ostream &out, const vector<T> &v) {
    for (int i = 0; i < v.size(); ++i) {
        out << v[i] << (i == v.size() - 1 ? "" : " ");
    }
    return out;
}

ll gcd(ll a, ll b) {
    return b == 0 ? a : gcd(b, a % b);
}
ll lcm(ll a, ll b) {
    return a * (b / gcd(a, b));
}
ll modpow(ll a, ll e, ll mod = MOD) {
    ll r = 1;
    while (e) {
        if (e & 1) r = (r * a) % mod;
        a = (a * a) % mod;
        e >>= 1;
    }
    return r;
}

/* Combinatorics (lazy, own modulus, independent of MOD) */
const ll CM = 1e9 + 7;  // must be prime; change here only
vll fact{1, 1}, inv_fact{1, 1}, inv_{0, 1};
 
void initFact(int n) {
    int s = sz(fact);
    if (n < s) return;
    fact.resize(n + 1), inv_fact.resize(n + 1), inv_.resize(n + 1);
    for (int i = s; i <= n; i++) {
        fact[i] = fact[i - 1] * i % CM;
        inv_[i] = (CM - CM / i * inv_[CM % i] % CM) % CM;
        inv_fact[i] = inv_fact[i - 1] * inv_[i] % CM;
    }
}
 
// C(n, k) = n! / (k! (n-k)!)
ll C(ll n, ll k) {
    if (k < 0 || k > n) return 0;
    initFact(n);
    return fact[n] * inv_fact[k] % CM * inv_fact[n - k] % CM;
}
 
// P(n, k) = n! / (n-k)!
ll P(ll n, ll k) {
    if (k < 0 || k > n) return 0;
    initFact(n);
    return fact[n] * inv_fact[n - k] % CM;
}

/* Debugging */
#define debugSep cout << "-----------------" << endl
#define debugCom(c) cout << (c) << endl
#define debugVal(a) cout << #a << "=" << a << endl
template <typename K, typename V>
void debugMap(const map<K, V> &mp) {
    for (auto &[key, value] : mp) {
        cout << key << " -> " << value << endl;
    }
}

void solve() {
    ll n, l;
    cin >> n >> l;
    vll v(n);
    cin >> v;
    sort(v.begin(), v.end());
    vector<double> distance;
    if (v[0] == 0 && v[n-1] == l) {
        distance.resize(n - 1);
        for (ll i = 0; i < n-1; i++) {
            distance[i] = (v[i+1] - v[i]) / 2.0;
        }
    }
    else if (v[0] != 0 && v[n-1] == l) {
        distance.resize(n);
        distance[0] = v[0];
        for (ll i = 0; i < n-1; i++) {
            distance[i+1] = (v[i+1] - v[i]) / 2.0;
        }
    }
    else if (v[0] == 0 && v[n-1] != l) {
        distance.resize(n);
        for (ll i = 0; i < n-1; i++) {
            distance[i] = (v[i+1] - v[i]) / 2.0;
        }
        distance[n - 1] = l - v[n - 1];
    }
    else {
        distance.resize(n + 1);
        distance[0] = v[0];
        for (ll i = 0; i < n - 1; i++) {
            distance[i+1] = (v[i+1] - v[i]) / 2.0;
        }
        distance[n] = l - v[n - 1];
    }
    double mx = -1;
    for (ll i = 0; i < distance.size(); i++) {
        if (distance[i] > mx) mx = distance[i];
    }
    cout << fixed(10) << mx << endl;
}

int main() {
    tikitaka
    ll t = 1;
    // cin >> t;
    while (t--) {
        solve();
        // cout << '\n';
    }
    return 0;
}
