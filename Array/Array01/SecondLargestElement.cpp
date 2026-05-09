/*
Problem: Find Second Largest Element in Array

Topic:
- Arrays

Pattern:
- Traversal
- Running Maximum

Approach:
Maintain:
- largest element
- second largest element

Update them accordingly while traversing.

Time Complexity: O(n)
Space Complexity: O(1)

*/

class Solution {
public:

    int secondLargestElement(vector<int>& nums) {

        int largest = INT_MIN;

        int seclargest = INT_MIN;

        for(int i = 0; i < nums.size(); i++) {

            if(nums[i] > largest) {

                seclargest = largest;

                largest = nums[i];
            }

            else if(nums[i] > seclargest && nums[i] != largest) {

                seclargest = nums[i];
            }
        }

        if(seclargest == INT_MIN) {
            return -1;
        }

        return seclargest;
    }
};