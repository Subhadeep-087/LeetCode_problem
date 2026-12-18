class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n = nums.size();
        unordered_map<int, int> freq; //store elements according their frequency

        for(int x : nums){
            freq[x]++;
        }
        
        vector<int> v; //store elements in a vector
        for(auto it : freq){
            v.push_back(it.first);
        }

        sort(v.begin(), v.end(), [&](int a, int b){ //sort based on frequency
            return freq[a] > freq[b];
        });

        vector<int> ans(v.begin(), v.begin()+k); //store first k elements
        return ans;
    }
};