# WATERFILLING - Rating 539

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

_Description not available._

## Solution

**Language:** c_cpp  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-12T11:45:02.860Z  

```c_cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int a, receive, bill;
    cin >> a;
    for (int i = 0;i < a;i++){
        cin >> receive >> bill;
        int total = receive*bill;
        int bag = total/100;
        cout << bag <<endl;
    }
}

```

---

[View on CodeChef](https://www.codechef.com/problems/WATERFILLING)