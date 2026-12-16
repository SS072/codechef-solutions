#include <bits/stdc++.h>
using namespace std;

int main(){
    // Write logic here
    int test_case;
    cin >> test_case;

    for (int i = 0; i < test_case; i++) {
        int people;
        cin >> people;

        vector<int> count(people + 1, 0);

        for (int j = 0; j < people; j++) {
            int badge;
            cin >> badge;
            count[badge]++;
        }

        int a = 0; 
        int c = 0; 

        for (int b = 1; b <= people; b++) {
            if (count[b] >= 2) {
                a = a + count[b];
            } else if (count[b] == 1) {
                c = c + 1;
            }
        }

        if (c >= 2) {
            cout << a + 2 << endl;
        } else if (c == 1 && a > 0) {
            cout << a + 1 << endl;
        } else {
            cout << a << endl;
        }
    }
    
}