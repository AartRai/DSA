//https://leetcode.com/problems/toggle-light-bulbs/description/?envType=daily-question&envId=2026-12-26

class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool> on(101, false);
        for (int b : bulbs) on[b] = !on[b];

        vector<int> ans;
        for (int i = 1; i <= 100; i++)
            if (on[i]) ans.push_back(i);

        return ans;
    }
};
