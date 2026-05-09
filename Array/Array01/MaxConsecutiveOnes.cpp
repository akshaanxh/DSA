/*
LeetCode 485: Max Consecutive Ones

Topic:
- Arrays

Pattern:
- Counting
- Traversal

Approach:
Maintain:
- current consecutive count
- maximum count

Reset count whenever 0 appears.

Time Complexity: O(n)
Space Complexity: O(1)

*/

class Solution {
public:

    int findMaxConsecutiveOnes(vector<int>& nums) {

        // set up a count and max count
        int count = 0;

        int maxcount = 0;

        // loop through the array
        for(int i = 0; i < nums.size(); i++) {

            if(nums[i] == 1) {

                count++;
            }

            else {

                maxcount = max(maxcount, count);

                count = 0;
            }
        }

        // most important line
        maxcount = max(maxcount, count);

        return maxcount;
    }
};
