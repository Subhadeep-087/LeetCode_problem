class Solution {
public:
    long long lcmC(long long x, long long y, long long limit)
    {
        long long gd = gcd(x,y);
        x /= gd;

        if(x > limit/y){
            return limit;
        }
        return x * y;
    }
    int nthUglyNumber(int n, int a, int b, int c) {
        long long low = 1;
        long long high = 2000000000LL;
        long long limit = high + 1;

        long long ab = lcmC(a, b, limit);
        long long bc = lcmC(b, c, limit);
        long long ac = lcmC(a, c, limit);

        long long abc = lcmC(ab, c, limit);

        while(low < high)
        {
            long long mid = low + (high - low)/2;

            long long count = mid / a + mid / b + mid / c - mid / ab - mid / ac - mid / bc + mid / abc;

            if(count >= n){
                high = mid;
            }else{
                low = mid + 1;
            }
        }
        return low;
    }
};