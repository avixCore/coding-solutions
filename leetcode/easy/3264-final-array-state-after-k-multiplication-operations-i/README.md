# Final Array State After K Multiplication Operations I

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

You are given an integer array `nums`, an integer `k`, and an integer `multiplier`.

You need to perform `k` operations on `nums`. In each operation:

- Find the minimum value x in nums. If there are multiple occurrences of the minimum value, select the one that appears first.
- Replace the selected minimum value x with x * multiplier.

Return an integer array denoting the  *final state*  of `nums` after performing all `k` operations.

 

Original
Java
 **Example 1:** 

 **Input:**  nums = [2,1,3,5,6], k = 5, multiplier = 2

 **Output:**  [8,4,6,5,6]

 **Explanation:** 

Operation	Result
After operation 1	[2, 2, 3, 5, 6]
After operation 2	[4, 2, 3, 5, 6]
After operation 3	[4, 4, 3, 5, 6]
After operation 4	[4, 4, 6, 5, 6]
After operation 5	[8, 4, 6, 5, 6]

 **Example 2:** 

 **Input:**  nums = [1,2], k = 3, multiplier = 4

 **Output:**  [16,8]

 **Explanation:** 

Operation	Result
After operation 1	[4, 2]
After operation 2	[4, 8]
After operation 3	[16, 8]

 

 **Constraints:** 

- 1 <= nums.length <= 100
- 1 <= nums[i] <= 100
- 1 <= k <= 10
- 1 <= multiplier <= 5

## Solution

**Language:** Java  
**Runtime:** 1 ms (beats 100.00%)  
**Memory:** 46.6 MB (beats 20.22%)  
**Submitted:** 2026-12-04T04:41:28.310Z  

```java
class Solution {
    public int[] getFinalState(int[] nums, int k, int multiplier) {
        int n = nums.length;
        for (int j = 0; j < k; j++) {
            int idx = 0;
            for (int i = 0; i < n; i++) {
                if (nums[i] < nums[idx]) {
                    idx = i;
                }
            }
            nums[idx] *= multiplier;
        }
        return nums; 
    }
}
```

---

[View on LeetCode](https://leetcode.com/problems/final-array-state-after-k-multiplication-operations-i/)