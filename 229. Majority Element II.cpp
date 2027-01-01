//https://leetcode.com/problems/majority-element-ii/description/

//TC = O(n)
//SC = O(n)
class Solution {
public:
    vector<int> majorityElementTwo(vector<int>& nums) {
        int n = nums.size();
        int threshold = n/3;
        vector<int>result;

        unordered_map<int,int>freq;
        for(int x:nums){
            freq[x] ++;
            if(freq[x] == threshold + 1) result.push_back(x);
        }
        return result;
    }
};

//(TC): O(n)
//(SC): O(1)

class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {

        int candidate1 = 0, candidate2 = 1;
        int count1 = 0, count2 = 0;

        // Finding potential candidates
        for(int x : nums) {

            if(x == candidate1) {
                count1++;
            }
            else if(x == candidate2) {
                count2++;
            }
            else if(count1 == 0) {
                candidate1 = x;
                count1 = 1;
            }
            else if(count2 == 0) {
                candidate2 = x;
                count2 = 1;
            }
            else {
                count1--;
                count2--;
            }
        }

        // Verify candidates
        count1 = 0;
        count2 = 0;

        for(int x : nums) {
            if(x == candidate1) count1++;
            else if(x == candidate2) count2++;
        }

        vector<int> result;

        if(count1 > nums.size()/3)
            result.push_back(candidate1);

        if(count2 > nums.size()/3)
            result.push_back(candidate2);

        return result;
    }
};
