//https://leetcode.com/problems/traffic-signal-color/description/?envType=daily-question&envId=2026-12-27
class Solution {
public:
    string trafficSignal(int timer) {
        if (timer == 0)
            return "Green";
        if (timer == 30)
            return "Orange";
        if (30 < timer && timer <= 90)
            return "Red";
        return "Invalid";
    }
};
