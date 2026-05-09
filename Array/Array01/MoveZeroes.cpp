/*
LeetCode 283: Move Zeroes

Topic:
- Arrays

Pattern:
- Two Pointer
- In-Place Array Manipulation

Approach:
Maintain pointer j for placement
of next non-zero element.

Whenever non-zero element appears,
swap it with j pointer position
and increment j.

Time Complexity: O(n)
Space Complexity: O(1)

*/

class Solution {
public:

    void moveZeroes(vector<int>& nums) {

        // we use the most absolute basic logic here

        // we point our swap pointer at the first index

        // agar koi bhi non zero nazar ayega
        // toh usse swap kardenge aur aage badh jayenge
        // as simple as that

        // agar non zero pe non zero aya
        // it would be the same index

        // swap condition then would be
        // swap(nums[2], nums[2]) ie doesnt matter

        // its an absolute logic waste of time

        int j = 0;

        for(int i = 0; i < nums.size(); i++) {

            if(nums[i] != 0) {

                swap(nums[j], nums[i]);

                j++;
            }
        }
    }
};