#include <bits/stdc++.h>
using namespace std;

int main(){
    // Write logic here
    int test_case, a, b;
    cin >> test_case;
    for (int i = 0;i < test_case;i++){
        cin >> a >> b;
        if (a == b)
            cout << "YES" <<endl;
        else if ((b - a) % 2 == 0)
            cout << "YES" <<endl;
        else
            cout << "NO" <<endl;
    }
}