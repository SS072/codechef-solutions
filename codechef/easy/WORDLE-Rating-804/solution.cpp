#include <bits/stdc++.h>
using namespace std;

int main(){
    // Write logic here
    int test_case;
    string s, t;
    cin >> test_case;
    for (int i = 0;i < test_case;i++){
        cin >> s >> t;
        for (int m = 0;m < s.length();m++){
            if (s[m] == t[m])
                cout << "G";
            else
                cout << "B";
        }
        cout << endl;
    }
}