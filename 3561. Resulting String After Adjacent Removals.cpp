//https://leetcode.com/problems/resulting-string-after-adjacent-removals/?envType=daily-question&envId=2026-12-05

class Solution {
public:
    string resultingString(string s) {
        string st;

        for(char ch:s){
            if(!st.empty()){
                int diff = abs(st.back() - ch);
                if(diff == 1 || diff == 25){
                    st.pop_back();
                    continue;
                }
            }
            st.push_back(ch);
        }

        return st;
    }
};
