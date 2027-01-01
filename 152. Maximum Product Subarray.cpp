//https://leetcode.com/problems/maximum-product-subarray/description/

//(TC): O(n)
//(SC): O(1)
class Solution {
public:
    int maxProduct(vector<int>& a) {
        int mx = a[0];
        int mn = a[0];
        int ans = a[0];

        for(int i = 1; i < a.size(); i++) {
            int v1 = a[i];
            int v2 = mx*a[i];
            int v3 = mn*a[i];
            
            mx = max(v1, max(v2, v3));
            mn = min(v1, min(v2, v3));

            ans = max(ans, mx);
        }

        return ans;
    }
};
