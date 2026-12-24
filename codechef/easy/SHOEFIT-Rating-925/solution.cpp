#include <bits/stdc++.h>

using namespace std;

int main() {
    // Write logic here
    int test_case, a, b, c;
    cin >> test_case;
    while (test_case--) {
        cin >> a >> b >> c;
        if ((a == 0 || b == 0 || c == 0) && (a == 1 || b == 1 || c == 1))
            cout << "1" << endl;
        else 
            cout << "0" << endl;
        }
    }