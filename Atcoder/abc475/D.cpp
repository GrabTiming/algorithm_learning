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
//2026.12.31

// 使用随机数，需要在main函数重新设置随机种子，srand(time(0));
unsigned long long rnd() {
    return ( (unsigned long long)rand() << 32 ) ^ rand();
}

int n,s,k;

int is_p[N];

void init_prime(){
    for(int i=0;i<N;i++) is_p[i] = 1;
    is_p[0] = is_p[1] = 0;
    for(int i=2;i<N;i++){
        if(is_p[i]){
            for(int j=i*i; j<N;j+=i){
                is_p[j] = 0; 
            }
        }
    }
}

int c1[30],c2[30];

bool check(int num, string &s){
    string t = to_string(num);
    if(t.size()!=s.size()) return false;
    for(int i=0;i<30;i++) c1[i] = c2[i] = -1;
    for(int i=0;i<t.size();i++){
        int x = s[i]-'a', y = t[i]-'0';
        if(c1[x]==-1&&c2[y]==-1){
            c1[x] = y;
            c2[y] = x;
        }
        else if(c1[x]!=y || c2[y]!=x){
            return false;
        }
    }
    return true;
}

void solve(){
    init_prime();
    string s;
    cin>>s;
    for(int i=2;i<N;i++){
        if(is_p[i] && check(i, s)){
            cout<<i<<endl;
            return;
        }
    }
    cout<<-1<<endl;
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
