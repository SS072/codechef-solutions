#include <bits/stdc++.h>
using namespace std;

int main(){
    // Write logic here
    int test_case, a, b, c;
    cin >> test_case;
    for (int i = 0;i < test_case;i++){
        cin >> a >> b >> c;
        if (a + c < b)
            cout << b <<endl;
        else
            cout << a + c <<endl;
    }
}