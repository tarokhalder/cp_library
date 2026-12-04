#include <bits/stdc++.h>

using namespace std;

const int N = 1e5;

vector <int> gr[N];
int dp[N] , sub[N];

void dfs(int cur , int par) {
     sub[cur] = 1;
     dp[cur] = 0;
     for (int x : gr[cur]) {
         if (x != par) {
	    dfs(x , cur);
	    dp[cur] += dp[x];
	    sub[cur] += sub[x];
	 }
     } 
     dp[cur] += sub[cur];
}
int ans = 0;

void dfs1(int cur , int par) {
     ans = max(dp[cur] , ans);
     for (int x : gr[cur]) {
         if (x != par) {
	    dp[cur] -= dp[x];
	    dp[cur] -= sub[x];
	    sub[cur] -= sub[x];
	    
	    sub[x] += sub[cur];
	    dp[x] += dp[cur];
	    dp[x] += sub[cur];

	    dfs1(x , cur);

	    dp[x] -= sub[cur];
	    dp[x] -= dp[cur];
	    sub[x] -= sub[cur];
	    sub[cur] += sub[x];
	    dp[cur] += sub[x];
	    dp[cur] += dp[x];
	  }
  }
}
int main() {
    int n , e;
    cin >> n >> e;
    while (e--) {
       int x , y;
       cin >> x >> y;
       gr[x].push_back(y);
       gr[y].push_back(x);
    }
    dfs(1 , 0);
    dfs1(1 , 0);
    cout << ans << "\n";
    return 0;
}
