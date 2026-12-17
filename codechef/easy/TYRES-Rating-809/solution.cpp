#include <bits/stdc++.h>
using namespace std;

int main(){
    // Write logic here
    int test_case, tyres;
    cin >> test_case;
    for (int i = 0;i < test_case;i++){
        cin >> tyres;
        int remaining = tyres / 2;
        if (remaining % 2 == 0)
            cout << "NO" <<endl;
        else
            cout << "YES" <<endl;
    }
}