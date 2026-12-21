#include <bits/stdc++.h>
using namespace std;

int main(){
    // Write logic here
    int test_case, days, holiday;
    cin >> test_case;
    int arr[] = {6,7,13,14,20,21,27,28};
    for (int i = 0;i < test_case;i++){
        cin >> days;
        int fixholidays = 8;
        for (int j = 0;j < days;j++){
            cin >> holiday;
            if (find(arr, arr + 8, holiday) != arr + 8)
                fixholidays = fixholidays;
            else 
                fixholidays++;
        }
        cout << fixholidays <<endl;;
    }
}