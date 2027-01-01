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
const int N=1e6+10, M = 1e6, mod = 1e9+7, inf=1e9;
const double eps = 1e-15;
//2027.01.01

/**
https://atcoder.jp/contests/abc476/tasks/abc476_d
题意：甜品可以 用 1面值和k面值的美元混合支付，饮料只能用 k面值的美元支付，支付时找回的是1面值的美元；每种类型的甜品或者饮料最多买一次，问最多能买多少种

思路：贪心地想，对于甜品而言，价格从低到高来买能保证买的种类最多，对于饮料同理；然后 1面值的美元只能用于买甜品，所以有以下的思路：
优先买价格最小的j种饮料，获取这种情况下的 1面值和k面值 美元数量(sx和sy)，然后看剩余总价值(sx+sy*k) 最多能买多少种甜品。
问题转化为 
甜品数组和饮料数组从小到大排序
枚举购买j种价格最小的饮料，处理甜品数组前缀和。

注：wa了3次，最后在ai提示下 理清思路 重新编写代码通过。
*/

// 使用随机数，需要在main函数重新设置随机种子，srand(time(0));
unsigned long long rnd() {
    return ( (unsigned long long)rand() << 32 ) ^ rand();
}

int n,m,k,x,y;
int a[N],b[N], sum_x[N],sum_y[N];


void solve(){
    cin>>n>>m>>k;
    cin>>x>>y;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=m;i++) cin>>b[i];
    sort(a+1,a+1+n);
    sort(b+1,b+1+m);
    sum_x[0] = x;
    sum_y[0] = y;
    for(int i=1;i<=n;i++) a[i]+=a[i-1];
    for(int i=1;i<=m;i++){
        int cnt_y = (b[i]+k-1)/k;
        sum_y[i] = sum_y[i-1] - cnt_y;
        if(sum_y[i]>=0){
            sum_x[i] = sum_x[i-1] + cnt_y*k-b[i];
        } 
        else{
            sum_x[i] = sum_x[i-1];
        }
    }
    int ans = 0;
    for(int i=0;i<=m;i++){
        if(sum_y[i]<0) break;
        int sx = sum_x[i], sy = sum_y[i];
        int tmp_ans = i, tmp_sum = sx+sy*k;
        int l = 0, r = n;
        while(l<r){
            int mid = (l+r+1)/2;
            if(a[mid]<=tmp_sum) l = mid;
            else r= mid -1;
        }
        tmp_ans += r;
        ans = max(ans,tmp_ans);
        // cout<<sx<<" "<<sy<<" "<<i<<" "<<r<<" "<<endl;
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
