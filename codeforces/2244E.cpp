#include <bits/stdc++.h>
#define endl '\n'
#define rep(i,x,y) for(int i=x;i<=y;i++)
using namespace std;
typedef long long ll;
constexpr int maxn = 2e5+10;
constexpr ll mod = 998244353;
constexpr ll inf = 0x3f3f3f3f;
template<class T, class... Args>
auto Vec(size_t n, Args... args) {
    if constexpr(sizeof...(args) == 1)
        return vector<T>(n, args...);
    else
        return vector(n, Vec<T>(args...));
}
void yes() {
    cout << "YES" << endl;
}
void no() {
    cout << "NO" << endl;
}
void solve() {
    int n,q; cin >> n >> q;
    string s; cin >> s; s = ' ' + s;
    vector<int> pref(n+5);
    rep(i,1,n-1) {
        pref[i] = pref[i-1] + (s[i] == s[i+1]);
    }
    rep(i,1,q) {
        int l,r,k; cin >> l >> r >> k;
        if(l == r) {
            yes();
            continue;
        }
        int lb = pref[r-1] - pref[l-1];
        lb = (lb + 1) / 2;
        // cout << lb << endl;
        if(k >= lb) yes();
        else no();
    }
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t = 1;
    cin >> t;
    while(t--) solve();
    return 0;
}