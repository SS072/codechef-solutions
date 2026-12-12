# OFFICE - Rating 519

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

_Description not available._

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-12T07:22:46.522Z  

```c_cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int a,b,c,d;
    cin >> a;
    for (int i = 1;i <= a;i++){
        cin >> b >> c >> d;
        int total = b*c;
        double p = (double)d / total * 100;
        if (p > 50){
            cout << "YES"<<endl;
        }
        else{
            cout << "NO" <<endl;
    }}
}

```

---

[View on CodeChef](https://www.codechef.com/problems/OFFICE)