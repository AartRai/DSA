//https://leetcode.com/problems/check-if-string-is-a-prefix-of-array/description/?envType=daily-question&envId=2026-12-19

class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string temp="";
        for(string word: words){
            temp += word;
            if(temp == s){
                return true;
            }
        }
        return false;
    }
};


class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.length();

        int i = 0;

        for (string& word : words) {
            for (char ch : word) {
                if (i < n && ch == s[i]) {
                    i++;
                } else {
                    return false;
                }
            }
            
            if (i == n) {
                return true;
            }
        }

        return false;
    }
};
