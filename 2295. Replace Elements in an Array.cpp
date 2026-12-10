//https://leetcode.com/problems/replace-elements-in-an-array/description/?envType=daily-question&envId=2026-12-10


class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {

        unordered_map<int, int> mp;

        // Store value -> index
        for(int i = 0; i < nums.size(); i++) {
            mp[nums[i]] = i;
        }

        // Process operations
        for(auto &op : operations) {

            int oldVal = op[0];
            int newVal = op[1];

            int idx = mp[oldVal];

            // Replace the element
            nums[idx] = newVal;

            // Update the new value's index
            mp[newVal] = idx;

            // Remove old value
            mp.erase(oldVal);
        }

        return nums;
    }
};
