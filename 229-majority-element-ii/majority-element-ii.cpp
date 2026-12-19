class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans;
        unordered_map<int, int> freq;
        int count = floor(n/3);

        for(int x : nums)
        {
            freq[x]++; //Store all number freqency...
        }

        for(auto it : freq)
        {
            int num = it.first;
            int total_appear = it.second;
            if(total_appear > count){
                ans.push_back(num); //Push that number who appear more than floor(n/3) times...
            }
        }
        return ans;
    }
};