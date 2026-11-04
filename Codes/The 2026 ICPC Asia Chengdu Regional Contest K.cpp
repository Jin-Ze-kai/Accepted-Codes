// Problem: K. Keep Your Distance
// Contest: Codeforces - The 2026 ICPC Asia Chengdu Regional Contest (The 5th Universal Cup. Stage 5: Grand Prix of Chengdu)
// URL: https://codeforces.com/gym/106799/problem/K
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
	vector<int> a(n+1);
	for(int i=1;i<=n;i++) cin>>a[i];
	vector<int> l(n+1);
	for(int i=2;i<=n;i++) cin>>l[i];
	
	auto check=[&](int d) -> bool {
		int m=a[1]-d;
		int M=a[1]+d;
		for(int i=2;i<=n;i++) {
			int L=a[i]-d;
			int R=a[i]+d;
			int L1=L;
			int R1=min(R,M-l[i]);
			int L2=max(L,m+l[i]);
			int R2=R;
			if (L1 > R1 and L2 > R2) return 0;
			
			if (L1 > R1) m=L2,M=R2;
			else if (L2 > R2) m=L1,M=R1;
			else m=L,M=R;
		}
		return 1;
	};
	
	int lo=0,hi=inf,res=-1;
	while (lo <= hi) {
		int mid=lo+hi>>1;
		if (check(mid)) hi=mid-1,res=mid;
		else lo=mid+1;
	}
	
	cout<<res<<"\n";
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







