#include <bits/stdc++.h>

using namespace std;

#define int int64_t

const int Mod = 1e9 + 7;
const int prime = 257;

int revMod(int x , int power) {
    int ans = 1;
    while (power) {
        if (power % 2 == 0) {
	          x *= x;
	          x %= Mod;
	          power /= 2;
      	} else {
	         ans = (ans * x) % Mod;
	         power--;
	      }
    }
    return ans;
}

int32_t main() {
    string a , b;
    cin >> a >> b;
    int n = int(a.size());
    vector <int> power(n + 1 , 0) , rev(n + 1 , 0) , hash(n + 1 , 0);
    power[1] = 1;
    rev[0] = 1;
    for (int i = 2; i <= n; i++) {
        power[i] = (power[i - 1] * prime) % Mod;
    }
    for (int i = 1; i <= n; i++) {
        hash[i] += hash[i - 1] + (a[i - 1] * power[i]) % Mod;
	       hash[i] %= Mod;
    }
    for (int i = 1; i <= n; i++) {
        rev[i] = revMod(power[i] , Mod - 2);
    }
    auto get =[&](int l , int r)->int {
         int s = hash[r + 1] - hash[l];
	       s = (s + Mod) % Mod;
	       s = (s * rev[l + 1]) % Mod;
	       return s;
    };
    int m = int(b.size());
    int sum = 0;
    for (int i = 1; i <= m; i++) {
        sum += (b[i - 1] * power[i]) % Mod;
        sum %= Mod;
    }
    int ans = 0;
    for (int i = 0; i <= n - m; i++) {
        if (get(i , i + m - 1) == sum) {
            ans++;
        }
    }
    cout << ans << "\n";
    return 0;

}
