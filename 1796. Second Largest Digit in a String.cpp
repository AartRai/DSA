//https://leetcode.com/problems/second-largest-digit-in-a-string/description/?envType=daily-question&envId=2027-01-02


//TC: O(n)
//SC: O(1)
class Solution {
public:
    int secondHighest(string s) {
        int largest =-1;
        int second=-1;

        for(char c: s){
            if(isdigit(c)){
                int digit = c -'0';
                if (digit > largest) {
                    second=largest;
                    largest =digit;
                }
                else if(digit<largest && digit>second) second =digit;
            }
        }
        return second;
    }
};
