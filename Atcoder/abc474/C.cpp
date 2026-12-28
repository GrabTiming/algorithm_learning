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
//2026.12.28

// 使用随机数，需要在main函数重新设置随机种子，srand(time(0));
unsigned long long rnd() {
    return ( (unsigned long long)rand() << 32 ) ^ rand();
}

int n,m,k;


void solve(){
    cin>>n>>m;
    vector<int> p(n+1);
    for(int i=1;i<=n;i++) cin>>p[i];
    vector<int> a(m+1);
    for(int i=1;i<=m;i++) cin>>a[i];
    vector<int> ans, vis(n+1);
    for(int i=m;i>=1;i--){
        if(!vis[a[i]]) {
            vis[a[i]]=1;
            ans.push_back(a[i]);
        }
    }
    reverse(ans.begin(),ans.end());
    vector<int> ans1;
    for(int i=1;i<=n;i++){
        if(!vis[p[i]]){
            vis[p[i]] = 1;
            ans1.push_back(p[i]);
        }
    }
    for(int x: ans1) cout<<x<<" ";
    for(int x: ans) cout<<x<<" ";
    cout<<endl;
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
