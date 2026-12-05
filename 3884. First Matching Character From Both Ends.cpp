//https://leetcode.com/problems/first-matching-character-from-both-ends/description/

class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.size();
        int i=0;
        int j=n-1;
        while(i<=j){
            if(s[i] == s[j]){
                return i;
            }
            i++;
            j--;
        }
        return -1;
    }
};
