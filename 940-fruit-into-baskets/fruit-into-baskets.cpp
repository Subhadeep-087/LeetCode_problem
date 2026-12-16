class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        unordered_map<int, int> mp;
        int left = 0;
        int ans = 0;

        for(int right = 0; right < fruits.size(); right++)
        {
            mp[fruits[right]]++; //map all fruits current

            while(mp.size() > 2){ //if we have more than two distinct fruits
                mp[fruits[left]]--;

                if(mp[fruits[left]] == 0)  //remove first type
                {
                    mp.erase(fruits[left]);
                }
                left++;
            }
            ans = max(ans, right - left + 1); //window size update
        }
        return ans;
    }
};