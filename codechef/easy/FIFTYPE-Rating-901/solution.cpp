#include <bits/stdc++.h>
using namespace std;

int main(){
    // Write logic here
    int test_case, percentage, min, count;
    cin >> test_case;
    for (int i = 0;i < test_case;i++){
        cin >> percentage;
        count = 0;
        if (percentage >= 0 && percentage <= 100){
            do{
                if (percentage > 50){
                    min = percentage - 3;
                    percentage = min;
                    count++;
                }
                else if (percentage == 50)
                    count = count;
                else{
                    min = percentage + 2;
                    percentage = min;
                    count++;
                }
            }while (percentage != 50);
            cout << count <<endl;
        }
    }
}