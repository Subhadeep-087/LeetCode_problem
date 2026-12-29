class Solution {
public:
    int minRemovals(vector<int>& nums, int target) {
        int n = nums.size();
        int maxi = 0;

        for(int x : nums){
            maxi = max(maxi, x); //maximum number to determine xor range
        }
        int size = 1;
        while(size <= maxi){
            size *= 2;
        }

        if(target >= size)  return -1;

        vector<int> dp(size, -1);
        dp[0] = 0;

        for(int x : nums){
            vector<int> temp = dp;

            for(int i = 0; i < size; i++)
            {
                if(dp[i] != -1){
                    int new_Xor = i ^ x;

                    temp[new_Xor] = max(temp[new_Xor], dp[i] + 1);
                }
            }
            dp = temp;
        }
        if(dp[target] == -1)  return -1;

        return n - dp[target];
    }
};