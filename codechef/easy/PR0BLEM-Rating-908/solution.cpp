#include <bits/stdc++.h>
using namespace std;

int main(){
    // Write logic here
    int test_case, alice, bob;
    cin >> test_case;
    while (test_case--) {
    long long alice, bob;
    cin >> alice >> bob;
    if ((alice - bob) % 2 == 0) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }
}

}