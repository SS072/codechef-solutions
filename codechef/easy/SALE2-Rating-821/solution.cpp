#include <bits/stdc++.h>
using namespace std;

int main(){
    // Write logic here
    int test_case, items, cost, freeitems, total;
    cin >> test_case;
    for (int i = 0;i < test_case;i++){
        cin >> items >> cost;
        freeitems = items / 3;
        total = items - freeitems;
        cout << total * cost <<endl;
    }
}