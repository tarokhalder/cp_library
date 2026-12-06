#include <bits/stdc++.h>

using namespace std;

int main() {
    string a;
    cin >> a;
    int n = int(a.size());
    vector <int> z(n , 0);
    for (int i = 1; i < n; i++) {
        int k = 0;
	      while (i + k < n && a[k] == a[i + k]) {
	           k++;
	           z[i] = k;
	       }
    }
    for (int i = 0; i < n; i++) {
        cout << z[i] << " \n"[i == n - 1];
    }
    return 0;
}
