//https://leetcode.com/problems/total-appeal-of-a-string/description/?envType=daily-question&envId=2026-12-23

class Solution {
public:
    typedef long long ll;

    ll appealSum(string s) {
        int n = s.length();
        vector<int> last(26, -1);
        
        ll result = 0;

        for (int i = 0; i < n; i++) {
            int ch = s[i] - 'a';

            int leftStart = i - last[ch];
            int rightEnd  = n-i;

            result += 1LL * leftStart * rightEnd;

            last[ch] = i;
        }

        return result;
    }
};
