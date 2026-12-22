#include <bits/stdc++.h>
using namespace std;

int main(){
    // Write logic here
    int test_case, room, people, infected;
    cin >> test_case;
    for (int i = 0;i < test_case;i++){
        cin >> people >> infected;
        int normal = people - infected;
        if (normal == 0){
            room = 2 * infected - 1;
            cout << room << endl;
        }
        else if (infected == 0)
            cout << people << endl;
        else{
            room = 2 * infected + normal;
            cout << room <<endl;
        }
    }
}