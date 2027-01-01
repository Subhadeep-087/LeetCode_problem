class Solution {
public:
    int minImpossibleOR(vector<int>& nums) {
        unordered_set<int> st;

        for(int x : nums){ //Store all numbers in a set
            st.insert(x);
        }

        int ans = 1;

        while(st.count(ans)){
            ans *= 2;
        }
        return ans;
    }
};