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
/**
链接: https://atcoder.jp/contests/abc477/tasks/abc477_d 
*/

// 使用随机数，需要在main函数重新设置随机种子，srand(time(0));
unsigned long long rnd() {
    return ( (unsigned long long)rand() << 32 ) ^ rand();
}

int n,m,k,q;
int tile[N], op[N], pos[N];
char c[N];
string s,t;

void solve(){
	cin>>n>>q;
	for(int i=1,x;i<=q;i++){
		cin>>op[i];
		if(op[i]==1){
			cin>>x;
			pos[i] = x;
			tile[x] ^=1;	 
		}else{
			cin>>s;
			c[i] = s[0];
		}
	}
	set<int> st;
	for(int i=1;i<=n;i++){
		if(tile[i]==0) st.insert(i); 
	}
	vector<char> ans(n+1,'a');
	vector<bool> determined(n + 1, false);

	for(int i=q;i>=1;i--){
		if(op[i]==2){
			for(int x: st){
				ans[x] = c[i];
				determined[x] = true;
			}
			st.clear();
		}
		else {
			int x = pos[i];
			if(tile[x] == 0){
				if(!determined[x]) st.erase(x);
			}
			else{
				if(!determined[x]) st.insert(x);
			}
			tile[x] ^=1;
		}
	}
	for(int i=1;i<=n;i++) cout<<ans[i];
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
