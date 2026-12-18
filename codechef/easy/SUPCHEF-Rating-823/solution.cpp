#include <bits/stdc++.h>
using namespace std;

int main(){
    // Write logic here
    int test_case, exam_time, duration, episode;
    cin >> test_case;
    for (int i = 0;i < test_case;i++){
        cin >> exam_time >> episode >> duration;
        if (exam_time <= duration * episode)
            cout << "NO" << endl;
        else
            cout << "YES" <<endl;
    }
}