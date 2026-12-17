class Solution {
public:
    string majorityFrequencyGroup(string s) {
        unordered_map<char, int> freq; //count frequency of each charecter
        for(char ch : s){
            freq[ch]++;
        }
        unordered_map<int, string> groups; //Group characters by their frequency

        for(auto it : freq){
            int count = it.second;
            char ch = it.first;

            groups[count] += ch;
        }
        int maxSize = 0, maxCount = 0;
        string ans = "";

        for(auto it : groups){ //Best frequency group find
            int count = it.first;
            int size = it.second.size();

            if(size > maxSize || (size == maxSize && count > maxCount)){
                maxSize = size;
                maxCount = count;
                ans = it.second;
            }
        }
        return ans;
    }
};