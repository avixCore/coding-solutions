# Count Square Sum Triples

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

A **square triple** `(a,b,c)` is a triple where `a`, `b`, and `c` are **integers** and `a2 + b2 = c2`.

Given an integer `n`, return *the number of **square triples** such that* `1 <= a, b, c <= n`.

 

Original
C++
 **Example 1:** 

```
Input: n = 5
Output: 2
Explanation: The square triples are (3,4,5) and (4,3,5).

```

 **Example 2:** 

```
Input: n = 10
Output: 4
Explanation: The square triples are (3,4,5), (4,3,5), (6,8,10), and (8,6,10).

```

 

 **Constraints:** 

- `1 <= n <= 250`

## Solution

**Language:** C++  
**Runtime:** 3 ms (beats 89.89%)  
**Memory:** 7.7 MB (beats 66.74%)  
**Submitted:** 2026-12-25T01:13:39.721Z  

```cpp
class Solution {
public:
    int countTriples(int n) {
        int count = 0;
        for(int a = 1 ; a <= n ; a++) {
            for(int b = a+1 ; b <= n ; b++) {
                int s = (a*a) + (b*b);
                int x = sqrt(s);
                if( x*x == s && x <= n )
                    count += 2;
            }
        }
        return count;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/count-square-sum-triples/)