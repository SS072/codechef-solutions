#include <bits/stdc++.h>
using namespace std;

int main(){
    // Write logic here
    int matches, sets;
    cin >> matches >> sets;
    if (sets <= 4 * matches)
        cout << "0" <<endl;
    else{
        int total_sets = sets - (4 * matches);
        cout << total_sets <<endl;
    }    
}