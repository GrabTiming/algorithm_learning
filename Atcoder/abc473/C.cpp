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
//2026.12.27

// 使用随机数，需要在main函数重新设置随机种子，srand(time(0));
unsigned long long rnd() {
    return ( (unsigned long long)rand() << 32 ) ^ rand();
}

int n,m,k;


void solve(){
	cin>>n>>k;
	map<int,int> mp;
	for(int i=1,x;i<=n;i++){
		cin>>x;
		mp[x]++;
	}
	vector<int> cnt;
	for(auto item: mp){
		cnt.push_back(item.se);
	}
	sort(cnt.begin(),cnt.end());
	int ans = 0, mx = cnt[cnt.size()-1];
	for(int i=cnt.size()-1;i>=0;i--){
		if(cnt[i]==mx || cnt[i]==mx-1) ans++;
		else break;
	}
	cout<<ans<<endl;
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
