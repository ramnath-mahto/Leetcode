# [2574. Left and Right Sum Differences](https://leetcode.com)

**Difficulty:** Easy  
**Topics:** Array, Prefix Sum  

## Problem Statement

Given a **0-indexed** integer array `nums` of size `n`, define two arrays `leftSum` and `rightSum` where:
- `leftSum[i]` is the sum of elements to the left of index `i` in `nums` (or `0` if none exist).
- `rightSum[i]` is the sum of elements to the right of index `i` in `nums` (or `0` if none exist).

Return an integer array `answer` of size `n` where `answer[i] = |leftSum[i] - rightSum[i]|`.

### Example 1
```text
Input: nums = [10,4,8,3]
Output: [15,1,11,22]
Explanation:
leftSum = [0,10,14,22]
rightSum = [15,11,3,0]
answer = [|0 - 15|, |10 - 11|, |14 - 3|, |22 - 0|] = [15,1,11,22]
