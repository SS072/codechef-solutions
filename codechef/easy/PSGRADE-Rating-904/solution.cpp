#include <bits/stdc++.h>
using namespace std;

int main(){
    // Write logic here
    int test_case, amin, bmin, cmin, total, a, b, c;
    cin >> test_case;
    for (int i = 0;i < test_case;i++){
        cin >> amin >> bmin >> cmin >> total >> a >> b >> c;
        if (total <= (a + b + c)){
            if (a >= amin && b >= bmin && c >= cmin)
                cout << "YES" <<endl;
            else
                cout << "NO" <<endl;
        }
        
        else 
            cout << "NO" <<endl;
    }
}