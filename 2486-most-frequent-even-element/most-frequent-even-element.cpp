class Solution {
public:
    int mostFrequentEven(vector<int>& nums) {
        int n = nums.size();
        int ans = -1; //Initialize ans with -1

        unordered_map<int, int> freq;

        for(int x : nums)
        {
            if(x % 2 == 0){ //store only even number frequency...
                freq[x]++;
            }
        }

        int maxi = 0;
        for(auto it : freq){
            int num = it.first;
            int count = it.second;

            if(count > maxi || (count == maxi && num < ans)){
                maxi = count;
                ans = num;
            }
        }
        return ans;
    }
};