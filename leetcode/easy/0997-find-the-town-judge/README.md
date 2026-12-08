# Find the Town Judge

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

In a town, there are `n` people labeled from `1` to `n`. There is a rumor that one of these people is secretly the town judge.

If the town judge exists, then:

- The town judge trusts nobody.
- Everybody (except for the town judge) trusts the town judge.
- There is exactly one person that satisfies properties 1 and 2.

You are given an array `trust` where `trust[i] = [ai, bi]` representing that the person labeled `ai` trusts the person labeled `bi`. If a trust relationship does not exist in `trust` array, then such a trust relationship does not exist.

Return  *the label of the town judge if the town judge exists and can be identified, or return* `-1` *otherwise*.

 

Original
C++
 **Example 1:** 

```
Input: n = 2, trust = [[1,2]]
Output: 2

```

 **Example 2:** 

```
Input: n = 3, trust = [[1,3],[2,3]]
Output: 3

```

 **Example 3:** 

```
Input: n = 3, trust = [[1,3],[2,3],[3,1]]
Output: -1

```

 

 **Constraints:** 

- 1 <= n <= 1000
- 0 <= trust.length <= 104
- trust[i].length == 2
- All the pairs of trust are unique.
- ai != bi
- 1 <= ai, bi <= n

## Solution

**Language:** C++  
**Runtime:** 1 ms (beats 73.22%)  
**Memory:** 65 MB (beats 56.83%)  
**Submitted:** 2026-12-08T11:00:36.618Z  

```cpp
class Solution {
public:
    int findJudge(int n, vector<vector<int>>& trust) {
        vector<int> score(n + 1, 0);
        for (const auto& relation : trust) {
            int a = relation[0];
            int b = relation[1];
            score[a]--;
            score[b]++;
        }

        for (int person = 1; person <= n; ++person) {
            if (score[person] == n - 1) {
                return person;
            }
        }
        return -1;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/find-the-town-judge/)