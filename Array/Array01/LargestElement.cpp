/*
Problem: Find Largest Element in Array

Topic:
- Arrays

Pattern:
- Traversal
- Running Maximum

Approach:
Maintain a variable storing the largest element seen so far.
Update it while traversing the array.

Time Complexity: O(n)
Space Complexity: O(1)

*/

class Solution {
public:

    int largestElement(vector<int>& nums) {

        int largest = INT_MIN;

        for(int i = 0; i < nums.size(); i++) {

            largest = max(largest, nums[i]);
        }

        return largest;
    }
};
