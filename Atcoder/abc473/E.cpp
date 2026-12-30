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
//2026.12.30
/**
题意：有一个长度为n的集合， 一段连续的序列，如果它的和 能被k整除，得分+1, 求将集合拆除若干段连续的子序列能获得的最大得分

思路：前缀和对k取余，那两个位置(i,j)他们的余数相同，那说明 [i+1,j] 这一段总和能被k整除

*/

// 使用随机数，需要在main函数重新设置随机种子，srand(time(0));
unsigned long long rnd() {
    return ( (unsigned long long)rand() << 32 ) ^ rand();
}

int n,k;

void solve(){
	cin>>n>>k;
	vector<int> a(n+1),f(n+1);
	map<int,int> mp;
	vector<int> last(n+1);
	for(int i=1;i<=n;i++){
		cin>>a[i];
		a[i] = (a[i]+a[i-1])%k;
		last[i] = mp[a[i]];
		mp[a[i]] = i;
	}
	// for(int i=0;i<=n;i++) cout<<a[i]<<" ";
	// cout<<endl;
	for(int i=1;i<=n;i++){
		if(last[i] == 0){
			f[i] = max(f[i-1], f[last[i]] + (a[i]==0));
		}else{
			f[i] = max(f[i-1],f[last[i]]+1);
		}
	}
	// for(int i=0;i<=n;i++) cout<<f[i]<<" ";
	// cout<<endl;
	cout<<f[n]<<endl;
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
