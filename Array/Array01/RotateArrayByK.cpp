/*
LeetCode 189: Rotate Array

Topic:
- Arrays

Pattern:
- Reversal Algorithm
- Array Rotation

Approach:
1. Normalize k
2. Reverse first k elements
3. Reverse remaining elements
4. Reverse entire array

Time Complexity: O(n)
Space Complexity: O(1)

*/

class Solution {
public:

    void rotateArray(vector<int>& nums, int k) {

        // straight up template logic
        // to rotate array by K terms

        // normalize the k value
        k = k % nums.size();

        // reverse the k terms
        reverse(nums.begin(), nums.begin() + k);

        // reverse the k, end terms
        reverse(nums.begin() + k, nums.end());

        // reverse the whole array
        reverse(nums.begin(), nums.end());
    }
};