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

int n,m,k;

void solve(){
	cin>>n;
	vector<int> a(n,0);
	for(int i=0;i<n;i++){
		cin>>a[i];
	}
	sort(a.begin(),a.end());
	int ans = 0,l=0,r=n-1;
	if(a[0]>=0){
		cout<<a[n-1]<<endl;
		return;
	}
	if(a[n-1]<=0){
		cout<<-a[0]<<endl;
		return;
	}
	
	for(int i=0;i<n-1;i++){
		if(a[i]<=0 && a[i+1]>=0){
			l = i;
			r = i+1;
			break;
		}
	}

	int now_idx = 0 ;
	while(l>=0 || r<n){
		if(l<0) {
			ans += a[r]-now_idx;
			now_idx = a[r];
			r++;
		}
		else if(r>=n){
			ans += now_idx - a[l];
			now_idx = a[l];
			l--;
		}
		else{
			int dis1 = abs(now_idx - a[l]);
			int dis2 = abs(now_idx - a[r]);
			if(dis1 <=dis2){
				ans += dis1;
				now_idx = a[l];
				l--;
			}
			else{
				ans += dis2;
				now_idx = a[r];
				r++;
			}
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
