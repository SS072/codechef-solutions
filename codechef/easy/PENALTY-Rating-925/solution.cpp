#include <bits/stdc++.h>

using namespace std;

int main() {
    // Write logic here
    int test_case, score, team1, team2;
    cin >> test_case;
    while (test_case--) {
        team1 = 0;
        team2 = 0;
        for (int i = 0;i < 10;i++){
            cin >> score;
            if (i % 2 == 0){
                if (score == 1)
                    team1++;
                else 
                    team1 = team1;
            }
            else{
                if (score == 1)
                    team2++;
                else
                    team2 = team2;
            }
        }
        if (team1 > team2)
            cout << "1" <<endl;
        else if (team1 < team2)
            cout << "2" <<endl;
        else
            cout << "0" <<endl;
    }
}