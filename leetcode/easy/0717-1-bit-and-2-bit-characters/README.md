# 1-bit and 2-bit Characters

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

We have two special characters:

- The first character can be represented by one bit `0`.
- The second character can be represented by two bits (`10` or `11`).

Given a binary array `bits` that ends with `0`, return `true` if the last character must be a one-bit character.

 

Original
Java
 **Example 1:** 

```
Input: bits = [1,0,0]
Output: true
Explanation: The only way to decode it is two-bit character and one-bit character.
So the last character is one-bit character.

```

 **Example 2:** 

```
Input: bits = [1,1,1,0]
Output: false
Explanation: The only way to decode it is two-bit character and two-bit character.
So the last character is not one-bit character.

```

 

 **Constraints:** 

- `1 <= bits.length <= 1000`
- `bits[i]` is either `0` or `1`.

## Solution

**Language:** Java  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 43.7 MB (beats 89.71%)  
**Submitted:** 2026-12-18T11:20:02.336Z  

```java
class Solution {
    public boolean isOneBitCharacter(int[] bits) {
       int n = bits.length;
        int count = 0;
        for (int i = n - 2; i >= 0 && bits[i] == 1; i--) {
            count++;
        }
        return (count % 2 == 0); 
    }
}
```

---

[View on LeetCode](https://leetcode.com/problems/1-bit-and-2-bit-characters/)