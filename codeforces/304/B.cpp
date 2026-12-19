#include <bits/stdc++.h>

using namespace std;
using ll = long long;
using ld = long double;

#define vll vector<ll>
#define vi vector<int>
#define vvi vector<vi>
#define pll pair<ll, ll>
#define endl '\n'
#define tikitaka                                                               \
    ios_base::sync_with_stdio(false);                                          \
    cin.tie(NULL);                                                             \
    cout.tie(NULL);

/* Constants */
const int oo = 1e9 + 1;
const ll OO = 1e18 + 1;
const ll MOD = 1000000007;
const ld PI = 3.141592653589793238462643383279502884L;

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
    for (auto &x : v)
        in >> x;
    return in;
}

template <typename T> ostream &operator<<(ostream &out, const vector<T> &v) {
    for (int i = 0; i < v.size(); ++i) {
        out << v[i] << (i == v.size() - 1 ? "" : " ");
    }
    return out;
}

ll gcd(ll a, ll b) { return b == 0 ? a : gcd(b, a % b); }
ll lcm(ll a, ll b) { return a * (b / gcd(a, b)); }
ll modpow(ll a, ll e, ll mod = MOD) {
    ll r = 1;
    while (e) {
        if (e & 1)
            r = (r * a) % mod;
        a = (a * a) % mod;
        e >>= 1;
    }
    return r;
}

/* Combinatorics (lazy, own modulus, independent of MOD) */
const ll CM = 1e9 + 7; // must be prime; change here only
vll fact{1, 1}, inv_fact{1, 1}, inv_{0, 1};

void initFact(int n) {
    int s = sz(fact);
    if (n < s)
        return;
    fact.resize(n + 1), inv_fact.resize(n + 1), inv_.resize(n + 1);
    for (int i = s; i <= n; i++) {
        fact[i] = fact[i - 1] * i % CM;
        inv_[i] = (CM - CM / i * inv_[CM % i] % CM) % CM;
        inv_fact[i] = inv_fact[i - 1] * inv_[i] % CM;
    }
}

ll factorial(ll n) {
    initFact(n);
    return fact[n];
}

// C(n, k) = n! / (k! (n-k)!)
ll C(ll n, ll k) {
    if (k < 0 || k > n)
        return 0;
    initFact(n);
    return fact[n] * inv_fact[k] % CM * inv_fact[n - k] % CM;
}

// P(n, k) = n! / (n-k)!
ll P(ll n, ll k) {
    if (k < 0 || k > n)
        return 0;
    initFact(n);
    return fact[n] * inv_fact[n - k] % CM;
}

/* Debugging */
#define debugSep cout << "-----------------" << endl
#define debugCom(c) cout << (c) << endl
#define debugVal(a) cout << #a << "=" << a << endl
template <typename K, typename V> void debugMap(const map<K, V> &mp) {
    for (auto &[key, value] : mp) {
        cout << key << " -> " << value << endl;
    }
}

bool leap(int year) {
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}

void solve() {
    string s1, s2;
    cin >> s1 >> s2;
    if (s1 > s2)
        swap(s1, s2);
    int year1 = stoi(s1.substr(0, 4));
    int year2 = stoi(s2.substr(0, 4));
    int month1 = stoi(s1.substr(5, 2));
    int month2 = stoi(s2.substr(5, 2));
    int day1 = stoi(s1.substr(8, 2));
    int day2 = stoi(s2.substr(8, 2));
    int days = 365;
    vi v(12);
    v[0] = 31;
    v[1] = 28;
    v[2] = 31;
    v[3] = 30;
    v[4] = 31;
    v[5] = 30;
    v[6] = 31;
    v[7] = 31;
    v[8] = 30;
    v[9] = 31;
    v[10] = 30;
    v[11] = 31;
    vi prefix_v(13);
    for (int i = 1; i < 13; i++) {
        prefix_v[i] = prefix_v[i - 1] + v[i - 1];
    }
    if (year1 == year2) {
        int result = prefix_v[month2 - 1] - prefix_v[month1];
        result += day2;
        result += (v[month1 - 1] - day1);
        if (month1 <= 2 && month2 >= 3 && leap(year1))
            result++;
        cout << result << '\n';
        return;
    }
    int remainder1 = (prefix_v[12] - prefix_v[month1]) + v[month1 - 1] - day1;
    if (month1 <= 2 && leap(year1))
        remainder1++;

    int remainder2 = prefix_v[month2 - 1] + day2;
    if (month2 >= 3 && leap(year2))
        remainder2++;
    int result = remainder1 + remainder2;
    for (int i = year1 + 1; i < year2; i++) {
        result += days;
        if (leap(i))
            result++;
    }
    cout << result << '\n';
}

int main() {
    tikitaka ll t = 1;
    // cin >> t;
    while (t--) {
        solve();
        // cout << '\n';
    }
    return 0;
}
