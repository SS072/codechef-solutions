#include <bits/stdc++.h>

using namespace std;

int main() {
    // Write logic here
    int test_case, n, l, x, total;
    cin >> test_case;
    while (test_case--) {
        cin >> n >> l >> x;
        if (n != 0){
            if (l > n/2){
                total = n - l;
                cout << total * x << endl;
            }
            else 
                cout << l * x << endl;
        }
        else 
            cout << "0" << endl;
    }
}