# TWORANGES - Rating 918

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

### Two Ranges

Chef has two ranges $[A, B]$ and $[C, D]$. Chef needs to find the number of integers that belong to **at least** one of the ranges.

Note: A range $[P, Q]$ contains **all** the integers $\{P, P+1, P+2, \dots, Q-1, Q\}$.

### Input Format
- The first line of input will contain a single integer $T$, denoting the number of test cases.
- Each test case consists of a single line containing $4$ integers $A, B, C,$ and $D$, as mentioned in the statement.
### Output Format

For each test case, output on a new line, the number of integers that belong to at least one of the ranges.

### Constraints
- $1 \leq T \leq 1000$
- $1 \leq A \leq B \leq 8$
- $1 \leq C \leq D \leq 8$
### Sample 1:
Input
Output
```
4
1 3 5 5
3 8 2 5
1 8 4 6
5 5 5 5

```
```
4
7
8
1

```
### Explanation:

 **Test case $1$:** There are $4$ integers that belong to at least one of the ranges. These are $1, 2, 3,$ and $5$.

 **Test case $2$:** There are $7$ integers that belong to at least one of the ranges. These are $2, 3, 4, 5, 6, 7,$ and $8$.

 **Test case $3$:** There are $8$ integers that belong to at least one of the ranges. These are $1, 2, 3, 4, 5, 6, 7,$ and $8$.

 **Test case $4$:** There is only $1$ integer that belong to at least one of the ranges. That integer is $5$.

## Solution

**Language:** C++  
**Runtime:** 0.00 s  
**Memory:** N/A  
**Submitted:** 2026-12-23T16:58:43.993Z  

```cpp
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
```

---

[View on CodeChef](https://www.codechef.com/problems/TWORANGES)