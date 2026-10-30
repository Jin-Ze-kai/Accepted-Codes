// Problem: B. Robot Championship
// Contest: Codeforces - Codeforces Round 1127 (Div. 1, Based on Mexican Olympiad in Informatics 2026)
// URL: https://codeforces.com/contest/2273/problem/B
// Memory Limit: 256 MB
// Time Limit: 2000 ms
// 
// Powered by CP Editor (https://cpeditor.org)

#include<bits/stdc++.h>
#define int long long
using i64 = long long;
using u64 = unsigned long long;
using i128 = __int128;
using namespace std;

void solve()
{
	int n;
	cin>>n;
	vector<int> ans;
	for(int i=0;i<3;i++) {
		int cur=2*n;
		while (cur%3 != (i+ans.size()+1)%3) cur--;
		while (cur >= 2) {
			ans.push_back(cur);
			cur-=2;
		}
	}
	cout<<ans.size()<<"\n";
	for(auto x : ans) cout<<x<<" ";
	cout<<"\n";
}

signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	int t=1;
	cin>>t;
	while (t--)
		solve();
	return 0;
}







