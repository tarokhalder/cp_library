#include <bits/stdc++.h>

using namespace std;

int main() {
    string a;
    cin >> a;
    int n = int(a.size());
    vector <int> lps(n , 0);
    int i = 1 , len = 0;
    while (i < n) {
         if (a[i] == a[len]) {
	          len++;
	          lps[i] = len;
	          i++;
	       } else {
	         if (len != 0) {
	            len = lps[len - 1];
	         } else {
	           lps[i] = 0;
	           i++;
	         }
	      }
    }
    for (int i = 0; i < n; i++) {
         cout << lps[i] << " \n"[i == n - 1];
    }
    return 0;
}
