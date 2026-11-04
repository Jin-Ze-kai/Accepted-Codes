// Problem: M. Minimum Records
// Contest: Codeforces - The 2026 ICPC Asia Chengdu Regional Contest (The 5th Universal Cup. Stage 5: Grand Prix of Chengdu)
// URL: https://codeforces.com/gym/106799/problem/M
// Memory Limit: 1024 MB
// Time Limit: 1000 ms
// 
// Powered by CP Editor (https://cpeditor.org)

#include<bits/stdc++.h>
#define int long long
using i64 = long long;
using u64 = unsigned long long;
using i128 = __int128;
using namespace std;

const int inf=1e18;
void solve()
{
	int n;
	cin>>n;
	int cnt=0,mx=-inf,maxr=-inf;
	for(int i=0;i<n;i++) {
		int l,r;
		cin>>l>>r;
		maxr=max(maxr,r);
		if (mx < l) mx=maxr,cnt++;
	}
	cout<<cnt<<"\n";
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







