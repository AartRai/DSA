//https://leetcode.com/problems/minimum-deletions-for-at-most-k-distinct-characters/description/?envType=daily-question&envId=2026-12-22

class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>freq(26,0);

        for(char c : s){
            freq[c-'a']++;
        }

        sort(begin(freq),end(freq));
        return accumulate(begin (freq),     end(freq)-k,0);
    }
};
