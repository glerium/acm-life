#include <bits/stdc++.h>
#define endl '\n'
#define rep(i,x,y) for(int i=x;i<=y;i++)
using namespace std;
constexpr int inf = 0x3f3f3f3f;
void solve() {
    int n,m; cin >> n >> m;
    vector<vector<int>> a(n+5);
    auto add = [&](int x, int y) -> void {
        a[x].push_back(y);
        a[y].push_back(x);
    };
    rep(i,1,n-1) add(i, i+1);
    add(1, n);
    rep(i,1,m) {
        int x,y; cin >> x >> y;
        x++, y++;
        add(x, y);
    }
    queue<int> q;
    vector<int> dis(n+5, inf);
    vector<bool> vis(n+5);
    dis[1] = 0;
    q.push(1);
    while(!q.empty()) {
        int now = q.front();
        q.pop();
        if(vis[now]) continue;
        vis[now] = true;
        for(auto v : a[now]) {
            dis[v] = min(dis[v], dis[now] + 1);
            q.push(v);
        }
    }
    // rep(i,1,n) cout << dis[i] << ' ';

    string ans(n+1, '?');
    ans[1] = 'R';
    rep(i,1,n) {
        if(dis[i] % 2 == 1) {
            ans[i] = 'R';
        } else {
            ans[i] = 'B';
        }
    }
    cout << ans.substr(1) << endl;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--) solve();
    return 0;
}