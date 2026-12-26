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

// 使用随机数，需要在main函数重新设置随机种子，srand(time(0));
unsigned long long rnd() {
    return ( (unsigned long long)rand() << 32 ) ^ rand();
}

int n,m,k;
int dir[4][2] = {{1,0},{-1,0},{0,1},{0,-1}};


void solve(){
	cin>>n>>m>>k;
	vector<vector<int>> dis(n, vector<int>(m,inf));
	vector<string> s(n);
	queue<pii> que;
	vector<int> row(n,0), col(m,0); 
	for(int i=0;i<n;i++){
		cin>>s[i];
		for(int j=0;j<m;j++){
			if(s[i][j]=='#'){
				row[i] = 1;
				col[j] = 1;
			}
		}
	}
	// 找到 安全点，放入队列
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
			if(s[i][j]=='.' && row[i]==0 && col[j]==0){
				dis[i][j] = 0;
				que.push({i,j});
			}
		}
	}
	// 广搜逻辑
	while(que.size()>0){
		pii item = que.front();
		que.pop();
		int x = item.fi, y = item.se;
		for(int i=0;i<4;i++){
			int nx = x + dir[i][0];
			int ny = y + dir[i][1];
			if(nx<0 || nx>=n || ny<0 || ny>=m) continue;
			if(s[nx][ny]=='#') continue;
			if(dis[nx][ny]>dis[x][y]+1){
				dis[nx][ny] = dis[x][y]+1;
				que.push({nx,ny});
			}
		}
	}
	int ans = 0;
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
			if(dis[i][j]<=k) ans++;
		}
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
