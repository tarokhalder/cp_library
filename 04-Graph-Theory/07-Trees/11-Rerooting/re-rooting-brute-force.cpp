#include <bits/stdc++.h>

using namespace std;

const int N = 1e5;

vector <int> gr[N];

int sub[N];

int dfs(int cur , int par) {
    sub[cur] = 1;
    int sum = 0;
    for (int x : gr[cur]) {
        if (x != par) {
          sum += dfs(x , cur);
	        sub[cur] += sub[x];
	     }
    }
    sum += sub[cur];
    return sum;
}


int main(){
    int n , e;
    cin >> n >> e;
    while (e--) {
       int x , y;
       cin >> x >> y;
       gr[x].push_back(y);
       gr[y].push_back(x);
    }
    int ans = 0;
    for (int i = 1; i <= n; i++) {
        ans = max(ans , dfs(i , 0));
    }
    cout << ans << "\n";
    return 0;
}
