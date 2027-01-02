//https://leetcode.com/problems/two-sum/description/

// TC : O(n^2)
// SC: O(1)

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<int> result;

        for (int i = 0; i < nums.size(); i++) {
            int remaining = target - nums[i];

            for (int j = i + 1; j < nums.size(); j++) {
                if (nums[j] == remaining) {
                    result.push_back(i);
                    result.push_back(j);
                    return result;
                }
            }
        }

        return result;
    }
};


// TC : (O(nlog n)
// SC: O(n)

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
        map<int,int> mp;

        for(int i=0;i<n;i++){
            int remaining = target - nums[i];

            if(mp.find(remaining) != mp.end()){
                return {mp[remaining],i};
            }
            mp[nums[i]] = i;
        }
        return {};
    }
};
