//https://leetcode.com/problems/majority-element/description/

//Time Complexity: O(n²)
//Space Complexity: O(1)

class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n = nums.size();
        int threshold = n/2;

        for(int x : nums){
            int count=0;
            for(int i=0;i<n;i++){
                if(nums[i] == x) count++;
            }
            if(count>threshold) return x;
        }
        return -1;
    }
};

//Time Complexity : O(n)
//Space Complexity: O(n)
class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n = nums.size();
        int threshold = n/2;

        unordered_map<int,int>freq;
        for(int x:nums){
            freq[x]++;
            if(freq[x] > threshold) return x;
        }
        return -1;
    }
};

//Time Complexity: O(N)
//Space Complexity: O(1)

class Solution {
public:
    int majorityElement(vector<int>& nums) {

        int candidate = 0;
        int count = 0;

        for(int num : nums) {

            if(count == 0) {
                candidate = num;
            }

            if(num == candidate) {
                count++;
            }
            else {
                count--;
            }
        }

        return candidate;
    }
};
