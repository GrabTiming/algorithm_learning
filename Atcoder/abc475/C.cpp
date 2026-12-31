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
//2026.12.31

// 使用随机数，需要在main函数重新设置随机种子，srand(time(0));
unsigned long long rnd() {
    return ( (unsigned long long)rand() << 32 ) ^ rand();
}

int n,s,k;

void solve(){
    cin>>n>>s>>k;
    vector<int> d(n+1);
    for(int i=2,a;i<=n;i++){
        cin>>a;
        d[i]=d[i-1]+a;
    }
    int ans = 0;
    for(int i=1;i<=n;i++){
        int d1 = abs(d[s]-d[i]);
        if(d1<=k) ans=max(ans, abs(i-s)+1);
        if(i<s){
            for(int j=s+1;j<=n;j++){
                int d2 = d[j]-d[s];
                int mn_d = min(d1*2+d2,d2*2+d1);
                if(mn_d<=k) ans = max(ans,j-i+1);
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
	// cin>>t;
	while(t--) 
	{
		solve();
	}
	return 0;
} 
