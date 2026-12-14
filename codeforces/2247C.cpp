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
void solve() {
    int n; cin >> n;
    vector<int> a(n+5), b(n+5);
    rep(i,1,n) cin >> a[i];
    int diff = 0;
    int d = 0;
    bool haveZeroOut = false, haveOneOut = false;
    rep(i,1,n) {
        cin >> b[i];
        if(b[i] != a[i]) {
            diff++;
            d += a[i];
        } else {
            if(a[i]) haveOneOut = true;
            else haveZeroOut = true;
        }
    }
    if(!diff) {
        cout << 0 << endl;
    } else {
        if(d % 2 == 1) {
            cout << 1 << endl;
        } else if(d >= 2 || haveZeroOut && haveOneOut) {
            cout << 2 << endl;
        } else {
            cout << -1 << endl;
        }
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