//https://leetcode.com/problems/bulb-switcher-ii/description/?envType=daily-question&envId=2026-12-25

class Solution {
public:
    int flipLights(int n, int presses) {
        if(presses == 0 ) return 1;
        if(n == 1) return 2;
        if(n==2){
            if(presses ==1) return 3;
            return 4;
        }
        if(presses ==1) return 4;
        if(presses ==2) return 7;
        return 8;
    }
};
