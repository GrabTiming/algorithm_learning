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
const int N=1e6, M = 1e6, mod = 1e9+7, inf=1e18;
const double eps = 1e-15;
//2026.12.24

// 使用随机数，需要在main函数重新设置随机种子，srand(time(0));
unsigned long long rnd() {
    return ( (unsigned long long)rand() << 32 ) ^ rand();
}

int n,m,k;

void solve(){
	cin>>n>>m;
	vector<int> a(n+1,0);
	vector<int> b;
	int ans=0;
	for(int i=1;i<=m;i++){
		int op, idx;
		cin>>op;
		if(op==1){
			cin>>idx;
			a[idx]++;
			ans = ans ^(a[idx]-1) ^ a[idx];
			if(a[idx]==1) b.push_back(idx);
		}
		else{
			vector<int> nb;
			int sz = b.size();
			for(int i=0;i<sz;i++){
				ans = ans ^(a[b[i]]) ^ (a[b[i]]-1);
				a[b[i]]--;
				if(a[b[i]]>0) nb.push_back(b[i]);
				
			}
			b.swap(nb);
		}
		cout<<ans<<endl;
	}

}

signed main() 
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int t=1;
//	cin>>t;
	while(t--) 
	{
		solve();
	}
	return 0;
} 
