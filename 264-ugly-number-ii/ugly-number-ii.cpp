class Solution {
public:
    int nthUglyNumber(int n) {
        vector<int> ugly(n);
        ugly[0] = 1;

        int d2 = 0, d3 = 0, d5 = 0;
        for(int i = 1; i < n; i++)
        {
            int a = ugly[d2] * 2;
            int b = ugly[d3] * 3;
            int c = ugly[d5] * 5;

            int next_ugly = min({a, b, c});
            ugly[i] = next_ugly;

            if(next_ugly == a)
            {
                d2++;
            }
            if(next_ugly == b)
            {
                d3++;
            }
            if(next_ugly == c){
                d5++;
            }
        }
        return ugly[n-1];
    }
};