# HOWMANY - Rating 520

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### HOW MANY DIGITS DO I HAVE

Write a program to obtain a number $(N)$ from the user and display whether the number is a one digit number, 2 digit number, 3 digit number or more than 3 digit number

### Input Format

First line will contain the number $N$,

### Output Format

Print "1" if N is a 1 digit number.

Print "2" if N is a 2 digit number.

Print "3" if N is a 3 digit number.

Print "More than 3 digits" if N has more than 3 digits.

### Constraints
- $0 \leq N \leq 1000000$
### Sample 1:
Input
Output
```
9
```
```
1
```

## Solution

**Language:** C++  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-22T15:01:34.303Z  

```cpp
#include <bits/stdc++.h>

using namespace std;

int main() {
    // Write logic here
    int N;
    cin >> N;
    if (N >= 0 && N < 10) {
        cout << "1" << endl;
    } else if (N >= 10 && N < 100) {
        cout << "2" << endl;
    } else if (N >= 100 && N < 1000) {
        cout << "3" << endl;
    } else {
        cout << "More than 3 digits" << endl;
    }
}
```

---

[View on CodeChef](https://www.codechef.com/problems/HOWMANY)