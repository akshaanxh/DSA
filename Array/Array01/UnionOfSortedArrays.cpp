/*
Problem: Union of Two Sorted Arrays

Topic:
- Arrays

Pattern:
- Two Pointer
- Merge Traversal

Approach:
Traverse both arrays simultaneously.

Insert smaller element into answer.
Skip duplicates using ans.back() check.

Time Complexity: O(n + m)
Space Complexity: O(n + m)

*/

class Solution {
public:

    vector<int> unionArray(vector<int>& nums1, vector<int>& nums2) {

        vector<int> ans;

        int i = 0;
        int j = 0;

        while(i < nums1.size() && j < nums2.size()) {

            // nums1 element smaller
            if(nums1[i] < nums2[j]) {

                if(ans.empty() || ans.back() != nums1[i]) {
                    ans.push_back(nums1[i]);
                }

                i++;
            }

            // nums2 element smaller
            else if(nums1[i] > nums2[j]) {

                if(ans.empty() || ans.back() != nums2[j]) {
                    ans.push_back(nums2[j]);
                }

                j++;
            }

            // both equal
            else {

                if(ans.empty() || ans.back() != nums1[i]) {
                    ans.push_back(nums1[i]);
                }

                i++;
                j++;
            }
        }

        // remaining elements of nums1
        while(i < nums1.size()) {

            if(ans.empty() || ans.back() != nums1[i]) {
                ans.push_back(nums1[i]);
            }

            i++;
        }

        // remaining elements of nums2
        while(j < nums2.size()) {

            if(ans.empty() || ans.back() != nums2[j]) {
                ans.push_back(nums2[j]);
            }

            j++;
        }

        return ans;
    }
};
