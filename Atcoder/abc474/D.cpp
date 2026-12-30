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
//2026.12.29

// 使用随机数，需要在main函数重新设置随机种子，srand(time(0));
unsigned long long rnd() {
    return ( (unsigned long long)rand() << 32 ) ^ rand();
}

int n,m,k;


void solve(){
    cin>>n;
    vector<int> a(n),b(n),f(n),w(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    for(int i=0;i<n;i++){
        cin>>b[i];
        f[i] = a[i]-b[i];
    }
    int flag = 0;
    for(int i=0;i<n;i++){
        if(f[i]<=0) w[i] = 1;
        else {
            flag = 1;
            w[i] = 1e18;
        }
    }
    if(flag == 0){
        cout<<"No\n";
    }else{
        cout<<"Yes\n";
        for(int i=0;i<n;i++) cout<<w[i]<<" ";
        cout<<endl;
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
