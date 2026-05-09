/*
LeetCode 26: Remove Duplicates from Sorted Array

Topic:
- Arrays

Pattern:
- Two Pointer

Approach:
Maintain pointer x for unique elements.

Whenever a new distinct element appears,
move x forward and place element there.

Time Complexity: O(n)
Space Complexity: O(1)

*/

class Solution {
public:

    int removeDuplicates(vector<int>& nums) {

        // we will maintain a two pointer approach
        int x = 0;

        for(int i = 1; i < nums.size(); i++) {

            // while iterating if we find an element
            // that is not equal to the x element

            // we replace it with the front index
            // after moving x

            if(nums[x] != nums[i]) {

                x++;

                swap(nums[x], nums[i]);
            }
        }

        return x + 1;
    }
};

