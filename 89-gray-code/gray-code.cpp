class Solution {
public:
    vector<int> grayCode(int n) {
        vector<int> ans;

        for(int i = 0; i < (1 << n); i++)  //Generate all 2^n numbers
        {
            int num = i ^ (i >> 1);   //Gray code calculation
            ans.push_back(num);
        }
        return ans;
    }
};