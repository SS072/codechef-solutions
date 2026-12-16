#include <bits/stdc++.h>
using namespace std;

int main(){
    // Write logic here
    int test_case, dose2, range1, range2;
    cin >> test_case;
    for (int i = 0;i < test_case;i++){
        cin >> dose2 >> range1 >> range2;
        if (dose2 >= range1 && dose2 <= range2)
            cout << "Take second dose now" << endl;
        else if (dose2 < range1)
            cout << "Too early" << endl;
        else
            cout << "Too late" << endl;
    }
}