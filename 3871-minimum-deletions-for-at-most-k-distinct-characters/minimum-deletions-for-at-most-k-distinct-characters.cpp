class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> freq;

        for(char ch : s)
        {
            freq[ch]++; //count frequecy of each charecter
        }
        vector<int> v;
        for(auto it : freq){
            v.push_back(it.second); //store count of frequency
        }

        if(v.size() <= k){
            return 0;
        }
        sort(v.begin(), v.end()); //sort in ascending order
        int d = v.size() - k;
        int ans = 0;

        for(int i = 0; i < d; i++){
            ans += v[i];
        }
        return ans;
    }
};