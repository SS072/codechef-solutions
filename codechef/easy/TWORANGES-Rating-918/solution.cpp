#include <bits/stdc++.h>

using namespace std;

int main() {
    // Write logic here
    int test_case, integer;
    cin >> test_case;
    while (test_case--) {
        int A, B, C, D;
        cin >> A >> B >> C >> D;
        
        int count = 0;
        for (int i = 1; i <= 8; i++) {
            if ((i >= A && i <= B) || (i >= C && i <= D)) {
                count++;
            }
        }
        cout << count << "\n";
        
        }
    }