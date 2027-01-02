#include <iostream>
#include <cstdio>
#include <iomanip>
#include <algorithm>
#include <cstring>
#include <vector>
#include <set>
#include <stack>
#include <map>
#include <queue>
#include <bits/stdc++.h>
#define endl '\n'
#define ll long long 
#define int ll
#define pb push_back
#define eb emplace_back 
#define pii pair<int,int>
#define fi first
#define se second 
using namespace std;
typedef unsigned long long ull;
const int N=1e7+10, M = 1e6, mod = 1e9+7, inf=1e9;
const double eps = 1e-15;
//2027.01.02

// 使用随机数，需要在main函数重新设置随机种子，srand(time(0));
unsigned long long rnd() {
    return ( (unsigned long long)rand() << 32 ) ^ rand();
}

int n,m,k;

void solve(){
    cin>>n>>m;
	vector<pii> a(n);
	for(int i=0;i<n;i++) {
		cin>>a[i].fi;
		a[i].se = i+1;
	}
	sort(a.begin(),a.end());
	vector<int> ans;
	for(int i=0;i<n;i++){
		int flag = 1;
		if(i-1>=0&& a[i].fi-a[i-1].fi<m) flag=0;
		if(i+1<n&&a[i+1].fi-a[i].fi<m) flag=0;
		if(flag) {
			ans.push_back(a[i].se);
		}
	}
	sort(ans.begin(),ans.end());
	cout<<ans.size()<<endl;
	for(int x : ans) cout<<x<<" ";
	cout<<endl;
}

signed main() 
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int t=1;
	// cin>>t;
	while(t--) 
	{
		solve();
	}
	return 0;
} 
