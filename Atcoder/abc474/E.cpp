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
int a[N],b[N],c[N];

void solve(){
    cin>>n;
    int sum = 0;
    int mn = inf;
    for(int i=1;i<=n;i++){
        cin>>a[i]>>b[i];
        mn = min(mn,a[i]);
        c[i] = a[i]-b[i];
        sum += a[i];
    }
    sort(c+1,c+1+n);
    reverse(c+1,c+1+n);
    for(int i=1;i<=n;i++) c[i]+=c[i-1];
    int ans = inf;
    //枚举 使用k张优惠卷， 那有n-k个物品是原价买的，原本已经有n-k张了，不够就从最小的物品买够
    for(int k=0;k<=n;k++){
        int x = sum - c[k] + mn*max(0ll,(k-(n-k)));
        ans = min(x,ans);
    }
    cout<<ans<<endl;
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

/**
1
5
11 6
6 5
2 1
8 3
7 4
*/