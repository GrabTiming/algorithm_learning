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
字符串匹配
kmp算法
https://atcoder.jp/contests/abc477/tasks/abc477_c

*/


// 使用随机数，需要在main函数重新设置随机种子，srand(time(0));
unsigned long long rnd() {
    return ( (unsigned long long)rand() << 32 ) ^ rand();
}

int n,m,k,q;
string s,t;

vector<int> get_nx(string &t){
	int len = t.size();
	vector<int> nx(len,0);
	for(int i=1,j=0;i<len;i++){
		while(j>0&&t[i]!=t[j]) j = nx[j-1];
		if(t[i]==t[j]) j++;
		nx[i] = j;
	}
	return nx;
}

vector<int> kmp(string &s, string &t){
	vector<int> nx = get_nx(t);
	vector<int> res;
	int sl = s.size(), tl = t.size();
	for(int i=0,j=0;i<sl;i++){
		while(j>0&&s[i]!=t[j]) j = nx[j-1];
		if(s[i]==t[j]) j++;
		if(j==tl){
			res.push_back(i-tl+1);
			j = nx[j-1];
		}
	}
	return res;
}

void solve(){
	cin>>q;
	cin>>s>>t;
	n = s.size();
	m = t.size();
	vector<int> p =  kmp(s,t);
	for(int i=0;i<q;i++){
		int l,r;
		cin>>l>>r;
		l--;
		r--;
		if(p.size()==0|| r-l+1<m) {
			cout<<"No\n";
			continue;
		}
		auto it = lower_bound(p.begin(),p.end(),l);
		if(it!=p.end()&& *it <=r-m+1) {
			cout<<"Yes\n";
		}
		else{
			cout<<"No\n";
		}
	}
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
