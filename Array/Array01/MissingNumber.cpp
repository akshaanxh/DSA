/*
LeetCode 268: Missing Number

Topic:
- Arrays
- Math

Pattern:
- Sum Formula

Approach:
Calculate:
1. Actual sum of array
2. Expected sum using formula

Missing number =
(expected sum - actual sum)

Formula:
n * (n + 1) / 2

Time Complexity: O(n)
Space Complexity: O(1)

*/

class Solution {
public:

    int missingNumber(vector<int>& nums) {

        // solve with sum formula

        int realsum = accumulate(nums.begin(), nums.end(), 0);

        int size = nums.size();

        int sum = size * (size + 1) / 2;

        return sum - realsum;
    }
};

