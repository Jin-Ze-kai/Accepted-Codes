// Problem: C. Matrix Puzzle
// Contest: Codeforces - Codeforces Round 1127 (Div. 1, Based on Mexican Olympiad in Informatics 2026)
// URL: https://codeforces.com/contest/2273/problem/C
// Memory Limit: 256 MB
// Time Limit: 2500 ms
// 
// Powered by CP Editor (https://cpeditor.org)

#include<bits/stdc++.h>
#define int long long
using i64 = long long;
using u64 = unsigned long long;
using i128 = __int128;
using namespace std;

struct Fenwick {
    int n,m;
    vector<vector<int>> a;

    Fenwick(int n_,int m_) {
        init(n_,m_);
    }

    void init(int n_,int m_) {
        n=n_;
        m=m_;
        a.assign(n,vector<int>(m,0));
    }

    void build() {
        for(int i=1;i<n;i++) {
            int x=i+(i&-i);
            if (x < n) {
                for(int j=1;j<m;j++) a[x][j]=a[x][j]+a[i][j];
            }
        }
        for(int i=1;i<n;i++) {
            for(int j=1;j<m;j++) {
                int y=j+(j&-j);
                if (y < m) a[i][y]=a[i][y]+a[i][j];
            }
        }
    }

    void add(int x,int y,int v) {
        for(int i=x;i<n;i+=i&-i) {
            for(int j=y;j<m;j+=j&-j) {
                a[i][j]=a[i][j]+v;
            }
        }
    }

    int sum(int x,int y) {
        int ans=0;
        for(int i=x;i>0;i-=i&-i) {
            for(int j=y;j>0;j-=j&-j) {
                ans=ans+a[i][j];
            }
        }
        return ans;
    }
};


void solve()
{
	int n,q;
	cin>>n>>q;
	vector a(n+1,vector<int>(n+1));
	for(int i=1;i<=n;i++) {
		for(int j=1;j<=n;j++) {
			cin>>a[i][j];
		}
	}
	for(int i=1;i<=n;i++) {
		for(int j=1;j<=n;j++) {
			int x;
			cin>>x;
			a[i][j]-=x;
		}
	}
	
	Fenwick fen(n,n);
	for(int i=1;i<n;i++) {
		for(int j=1;j<n;j++) {
			a[i][j]=a[i][j]+a[i+1][j+1]-a[i+1][j]-a[i][j+1];
			fen.a[i][j]=a[i][j] != 0;
		}
	}
	fen.build();
	
	while (q--) {
		char opt;
		cin>>opt;
		if (opt == 'Q') {
			int x1,y1,x2,y2;
			cin>>x1>>y1>>x2>>y2;
			if (x1 == x2 or y1 == y2 or fen.sum(x2-1,y2-1)+fen.sum(x1-1,y1-1)-fen.sum(x1-1,y2-1)-fen.sum(x2-1,y1-1) == 0) cout<<"Yes\n";
			else cout<<"No\n";
		}
		else {
			int x1,y1,x2,y2,v;
			cin>>x1>>y1>>x2>>y2>>v;
			if (v == 0) continue;
			if (x1-1 >= 1 and y1-1 >= 1) {
				if (a[x1-1][y1-1] == 0) fen.add(x1-1,y1-1,1);
				else if (a[x1-1][y1-1]+v == 0) fen.add(x1-1,y1-1,-1);
				a[x1-1][y1-1]+=v;
			}
			if (x1-1 >= 1 and y2 < n) {
				if (a[x1-1][y2] == 0) fen.add(x1-1,y2,1);
				else if (a[x1-1][y2]-v == 0) fen.add(x1-1,y2,-1);
				a[x1-1][y2]-=v;
			}
			if (y1-1 >= 1 and x2 < n) {
				if (a[x2][y1-1] == 0) fen.add(x2,y1-1,1);
				else if (a[x2][y1-1]-v == 0) fen.add(x2,y1-1,-1);
				a[x2][y1-1]-=v;
			}
			if (x2 < n and y2 < n) {
				if (a[x2][y2] == 0) fen.add(x2,y2,1);
				else if (a[x2][y2]+v == 0) fen.add(x2,y2,-1);
				a[x2][y2]+=v;
			}
		}
	}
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







