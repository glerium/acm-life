#include<bits/stdc++.h>
using namespace std;
#define rep(i, o, p ) for(int i = o; i <=p;i ++)
#define int long long
const int N = 1e5 + 10;

int a[N], b[N];

void sol() {
	int n, m;

	cin >> n >> m;
	rep(i, 1, n) {
		cin >> a[i];
	}
	rep(i, 1, n) cin >> b[i];
	sort(b + 1, b + n + 1);
	rep(i, 1, n) b[i] += b[i - 1];
	// [1, a[1]] , [a[n], m]
	a[0] = 0, a[n + 1] = m;
	int nowb1 = n ;
	while(b[nowb1] > m) nowb1 --;
//	b[0] = 1000000000+7;
	priority_queue<int> q;
	int ans = 0;
	int last_q = 0;
//	rep(i, 0, n + 1) {
//		cout << a[i] << " ";
//	}
//	cout << '\n';
//	rep(i, 1, nowb1) {
//		cout << b[i] << " ";
//	}
//	cout << '\n';
	for(int i = n; i >= 1; i --) {
		int flag = 0;
//		cout << "i:" << i << " " << q.size() << '\n';
		while(nowb1 >= 1 && b[nowb1] >= a[i + 1]) nowb1 --;
//		cout << nowb1 << " " << a[i] << " " << a[i + 1] << " " << b[nowb1] << '\n';
		if(b[nowb1] >= a[i] && b[nowb1] < a[i + 1] && nowb1 >= 1) {
			int nowb = nowb1;
			while(nowb >= 1 && b[nowb] < a[i + 1] && b[nowb] >= a[i]) nowb --;
			nowb ++;
			if(nowb1 != nowb) {
				rep(j, nowb + 1, nowb1) {
					if(!q.empty()) {
						ans += q.top() + last_q;
						q.pop();
						last_q = 0;
					}
				}
			}
			int ql = a[i + 1]  - b[nowb];
			if(!q.empty()) {
				if(q.top() + last_q >= ql) {
					ans += q.top() + last_q;
					//	last_q = b[nowb] - a[i];
					last_q = 0;
					q.pop();
				} else {
					ans += ql;
					last_q = b[nowb] - a[i];
					flag = 1;
				}
			} else  {
				ans += ql;
				last_q = b[nowb] - a[i];
				flag = 1;
			}
//		nowb --;
//			cout << nowb << " ";  
//			cout << flag << " " << ans << "\n";
//			nowb1 = nowb - 1;
		}
	
		if(!flag) {
			q.push(a[i + 1] - a[i]);
		}
	}
	cout << ans << '\n';
}

signed main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	int T;
	cin >> T;
	rep(_, 1, T) sol();
}
