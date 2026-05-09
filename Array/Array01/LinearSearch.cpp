/*
Problem: Linear Search

Topic:
- Arrays

Pattern:
- Traversal

Approach:
Traverse the array sequentially.
If target element is found,
return its index.

If traversal completes without finding target,
return -1.

Time Complexity: O(n)
Space Complexity: O(1)

*/

class Solution {
public:

    int linearSearch(vector<int>& nums, int target) {

        if(nums.size() == 0) {
            return -1;
        }

        for(int i = 0; i < nums.size(); i++) {

            if(target == nums[i]) {
                return i;
            }
        }

        // because no code runs after the above return runs
        // so if it doesnt run
        return -1;
    }
};

