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
/**
题目链接：https://atcoder.jp/contests/abc473/tasks/abc473_d

题意：找出所有 n长度的列表，满足 sum(a[i]*i) = K，按字典序输出

思路：先用完全背包预处理可行路径，1~n可视为 有 n种物品，第i种物品的价值为i，没有数量限制。 再进行dfs
*/


// 使用随机数，需要在main函数重新设置随机种子，srand(time(0));
unsigned long long rnd() {
    return ( (unsigned long long)rand() << 32 ) ^ rand();
}

int n,m,k;
int a[N];
int f[11][N];

void dfs(int idx, int sum){
	if(!f[idx][sum]) return;
	if(idx == n){
		if(sum%n) {
			return;
		}
		a[idx] = sum/n; 
		for(int i=1;i<=n;i++){
			cout<<a[i]<<" ";
		}
		a[idx] = 0;
		cout<<endl;
		return ;
	}

	for(int num=0; num <=sum/idx ; num++){
		a[idx] = num;
		dfs(idx+1, sum-idx*num);
		a[idx] = 0;
	}
}

void solve(){
	cin>>n>>k;
	f[n+1][0] = 1;
	//完全背包预处理可行路径
	for(int i=n;i>=1;i--){
		for(int j=0;j<=k;j++){
			if(f[i+1][j]==1) f[i][j] = 1;
			if(j>=i&&f[i][j-i]==1) f[i][j] = 1; 
		}
	}
	dfs(1,k);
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
