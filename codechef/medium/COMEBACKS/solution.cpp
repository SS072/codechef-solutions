#include <bits/stdc++.h>
using namespace std;

int main(){
    // Write logic here
    int test_case, total, artist, prev;
    cin >> test_case;
    
    for (int i = 0;i < test_case;i++){
        cin >> total;
        unordered_set<int> seen;
        int a = 0;
        
        for (int j = 0;j < total;j++){
            cin >> artist;
            
            if (seen.count(artist) && artist != prev)
                a++;
            else
                seen.insert(artist);
                prev = artist;
        }
        cout << a <<endl;
    }
}