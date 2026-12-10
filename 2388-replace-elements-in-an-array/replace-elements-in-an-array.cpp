class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> idx;

        for(int i = 0; i < nums.size(); i++)
        {
            idx[nums[i]] = i;
        }

        for(auto x : operations){
            int oldVal = x[0];
            int newVal = x[1];

            int id = idx[oldVal];
            nums[id] = newVal;

            idx.erase(oldVal);
            idx[newVal] = id;
        }
        return nums;
    }
};