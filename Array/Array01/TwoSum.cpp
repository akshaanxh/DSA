/*
LeetCode 1: Two Sum

Topic:
- Arrays
- Hashing

Pattern:
- Hash Map Lookup

Approach:
Store visited elements in hashmap.

For each element:
1. Find complement
2. Check if complement already exists
3. Return indices if found

Time Complexity: O(n)
Space Complexity: O(n)

*/

class Solution {
public:

    vector<int> twoSum(vector<int>& nums, int target) {

        unordered_map<int, int> mp;

        for(int i = 0; i < nums.size(); i++) {

            int diff = target - nums[i];

            // if complement exists
            if(mp.find(diff) != mp.end()) {

                return {mp[diff], i};
            }

            // store current number and index
            // in the <int,int> hashmap

            mp[nums[i]] = i;
        }

        return {};
    }
};

