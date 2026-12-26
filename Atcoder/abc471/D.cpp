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
链接：https://atcoder.jp/contests/abc471/tasks/abc471_d
题意：
电池充电时 每单位时间 上涨1充电值，最多为V
有两种操作，第一种是 在t时刻对一个充电值为w的电池开始充电；第二种是给最大充电值的电池停止充电。 
对第二种操作 拔出的电池 输出它的充电值

思路：有两个维度所以不好排序和维护。 对于 一个在 t时刻 充电值为w的电池，我们可以将它视为在0时刻充电值为t-w的电池，这样可以转化为只按充电值排序

*/

int n,m,k;

void solve(){
	cin>>n>>m;
	multiset<int> st;
	for(int i=1;i<=n;i++){
		int op,t;
		cin>>op>>t;
		if(op==1){
			int x;
			cin>>x;
			st.insert(x-t);
		}
		else{
			if(st.empty()){
				cout<<-1<<endl;
				continue;
			}
			int mx = *(st.rbegin());
			cout<<min(mx+t,m)<<endl;
			st.erase(st.find(mx));
		}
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
