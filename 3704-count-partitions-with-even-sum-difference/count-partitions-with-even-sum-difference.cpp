class Solution {
public:
    int countPartitions(vector<int>& nums) {
        int n = nums.size();
        int total_sum = 0;

        for(int x : nums){
            total_sum += x;
        }
        int count = 0;
        int left_sum = 0;

        for(int i = 0; i < n-1; i++)
        {
            left_sum += nums[i];

            int right_sum = total_sum - left_sum;

            if(abs(left_sum - right_sum) % 2 == 0){
                count++;
            }
        }
        return count;
    }
};