/*
Problem: Rotate Array By One Position

Topic:
- Arrays

Pattern:
- Array Rotation
- Shifting Elements

Approach:
Store first element temporarily.
Shift all elements one position left.
Place stored element at last index.

Time Complexity: O(n)
Space Complexity: O(1)

*/

class Solution {
public:

    void rotateArrayByOne(vector<int>& nums) {

        // hardcoded logic for the question here

        // save the first element
        int temp = nums[0];

        // loop and rotate the rest positions
        for(int i = 1; i < nums.size(); i++) {

            nums[i - 1] = nums[i];
        }

        // put the first element at the last position
        nums[nums.size() - 1] = temp;
    }
};