// Problem: D. Duel of Wrath
// Contest: Codeforces - The 2026 ICPC Asia Chengdu Regional Contest (The 5th Universal Cup. Stage 5: Grand Prix of Chengdu)
// URL: https://codeforces.com/gym/106799/problem/D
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

void solve()
{
	int a,b,ha,hb;
	cin>>a>>b>>ha>>hb;
	int t1=ha/b;
	int t2=hb/a;
	if (ha == b*t1) t1--;
	if (hb == a*t2) t2--;
	// cout<<t1<<" "<<t2<<endl;
	if (t1 >= t2+4) cout<<"YES\n";
	else cout<<"NO\n";
	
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







