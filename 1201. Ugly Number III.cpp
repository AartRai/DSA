//https://leetcode.com/problems/ugly-number-iii/description/?envType=daily-question&envId=2026-12-01

class Solution {
public:
long long ab,bc,ca,abc;
    int count(long long n,long long a,long long b,long long c){
        long long res = (n/a) + (n/b) + (n/c);
        res -= (n/ab);
        res -= (n/bc);
        res -= (n/ca);

        res += (n/abc);
        return res;
    }
    int nthUglyNumber(int n, int a, int b, int c) {
        ab = lcm(1LL * a, 1LL * b);
        bc = lcm(1LL * b, 1LL * c);
        ca = lcm(1LL * a, 1LL * c);
        abc = lcm(1LL * ab, 1LL * c);


        long long l = 1;
        long long r = 2e9;
        long long result = 2e9;

        while(l<=r){
            int mid = l+(r-l)/2;
            if(count(mid,a,b,c) >= n){
                result = mid;
                r = mid-1;
            }else{
                l = mid+1;
            }
        }
        return result;
    }
};
