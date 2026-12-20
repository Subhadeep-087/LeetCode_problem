class Solution {
public:
    vector<int> frequencySort(vector<int>& nums) {
        unordered_map<int, int> freq;
        for(int x : nums)
        {
            freq[x]++; //store frequency of each element...
        }

        sort(nums.begin(), nums.end(), [&](int a, int b){
            if(freq[a] != freq[b]){ //If freqency are not equal
                return freq[a] < freq[b];
            }
            return a > b; //if freqency are equal of two elements
        });

        return nums;
    }
};