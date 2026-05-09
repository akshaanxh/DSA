/*
Problem: Intersection of Two Sorted Arrays

Topic:
- Arrays

Pattern:
- Two Pointer

Approach:
Traverse both arrays simultaneously.

If elements match:
- add to answer
- move both pointers

Otherwise:
- move smaller element pointer

Time Complexity: O(n + m)
Space Complexity: O(min(n, m))

*/

class Solution {
public:

    vector<int> intersectionArray(vector<int>& nums1,
                                  vector<int>& nums2) {

        // condition 1:
        // move both pointers when index match

        // condition 2:
        // move smaller pointer when they dont

        // when loop ends you give your ans

        // final intersection array
        vector<int> finalarr;

        int i = 0;
        int j = 0;

        // loop condition
        // jabtak dono mei se kisi ek ka loop khatam nahi hojata

        while(i < nums1.size() && j < nums2.size()) {

            if(nums1[i] == nums2[j]) {

                finalarr.push_back(nums1[i]);

                i++;
                j++;
            }

            else if(nums1[i] < nums2[j]) {

                i++;
            }

            else {

                j++;
            }
        }

        return finalarr;
    }
};

