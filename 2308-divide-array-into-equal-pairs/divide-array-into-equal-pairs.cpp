class Solution {
public:
    bool divideArray(vector<int>& nums) {
        unordered_map<int, int> freq;

        for(int x : nums){ //count frequency of each element
            freq[x]++;
        }

        for(auto it : freq){
            if(it.second % 2 != 0){ //check freqency are even or not...
                return false;
            }
        }
        return true;
    }
};