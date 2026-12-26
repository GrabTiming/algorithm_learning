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
//2026.12.26
/**
题目大意：一个n个点m条边的图，是否存在奇数个点的环，等价于判断图是否为二分图

*/


// 使用随机数，需要在main函数重新设置随机种子，srand(time(0));
unsigned long long rnd() {
    return ( (unsigned long long)rand() << 32 ) ^ rand();
}

int n,m,k;
int idx;
int h[N+1],to[N*2],nxt[N*2];
void add(int a, int b){
	to[idx] = b;
	nxt[idx] = h[a];
	h[a] = idx++;
}


void solve(){
	cin>>n>>m;
	fill(h,h+n+1,-1);
	idx = 0 ;
	for(int i=1;i<=m;i++){
		int a,b;
		cin>>a>>b;
		add(a,b);
		add(b,a);
	}
	
	vector<int> col(n+1,0),f(n+1,0),dep(n+1,0);
	queue<int> que;
	col[1] = 1; 
	que.push(1);
	int circle_begin = -1, circle_end = -1;
	while(!que.empty()&& circle_begin==-1){
		int x = que.front();
		que.pop();
		for(int i=h[x];i!=-1;i=nxt[i]){
			int y = to[i];
			if(col[y]==0){
				col[y] = 3-col[x];
				f[y] = x;
				dep[y] = dep[x]+1;
				que.push(y);
			}else if(col[y]==col[x]){
				circle_begin = x;
				circle_end = y;
				break;
			}
		}
	}
	if(circle_begin==-1){
		cout<<-1<<endl;
		return;
	}
	// lca 获取环路径
	vector<int> p1,p2;
	while(dep[circle_begin]>dep[circle_end]){
		p1.pb(circle_begin);
		circle_begin = f[circle_begin];
	}
	while(dep[circle_end]>dep[circle_begin]){
		p2.pb(circle_end);
		circle_end = f[circle_end];
	}
	while(circle_begin!=circle_end){
		p1.pb(circle_begin);
		p2.pb(circle_end);
		circle_begin = f[circle_begin];
		circle_end = f[circle_end];
	}
	vector<int> ans = p1;
	ans.push_back(circle_begin);
	ans.insert(ans.end(), p2.rbegin(), p2.rend());
	cout<<ans.size()<<endl;
	for(int i=0;i<ans.size();i++){
		cout<<ans[i]<<" ";
	}
	cout<<endl;
}

signed main() 
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int t=1;
	cin>>t;
	while(t--) 
	{
		solve();
	}
	return 0;
} 
