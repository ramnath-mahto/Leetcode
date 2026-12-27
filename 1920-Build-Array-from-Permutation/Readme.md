
# [1920. Build Array from Permutation](https://leetcode.com/problems/build-array-from-permutation/)

## Easy
## C++

## Problem Description

Given a zero-based permutation `nums`, build an array `ans` of the same length where:

`ans[i] = nums[nums[i]]`

Return the resulting array.

## Approach

1. Find the size of the input array using `nums.size()`.
2. Create an empty vector named `ans`.
3. Traverse the input array using a for loop.
4. For each index `i`, access `nums[nums[i]]`.
5. Add the obtained value to the `ans` vector using `push_back()`.
6. Return the `ans` vector.


## Example 1

**Input:**
```text
nums = [0,2,1,5,3,4]
```

**Output:**
```text
[0,1,2,4,5,3]
```

**Explanation:**

- ans[0] = nums[nums[0]] = nums[0] = 0
- ans[1] = nums[nums[1]] = nums[2] = 1
- ans[2] = nums[nums[2]] = nums[1] = 2
- ans[3] = nums[nums[3]] = nums[5] = 4
- ans[4] = nums[nums[4]] = nums[3] = 5
- ans[5] = nums[nums[5]] = nums[4] = 3

## LeetCode

[View Problem 1920](https://leetcode.com/problems/build-array-from-permutation/)
