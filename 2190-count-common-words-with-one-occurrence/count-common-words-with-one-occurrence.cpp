class Solution {
public:
    int countWords(vector<string>& words1, vector<string>& words2) {
        unordered_map<string, int> freq1, freq2;

        for(string s : words1){ //Store freqency of each string for words1
            freq1[s]++;
        }
        for(string s : words2){ //Store frequency of each string for words2
            freq2[s]++;
        }

        int ans = 0;

        //check common words with single freqency 
        for(auto it : freq1){
            if(it.second == 1 && freq2[it.first] == 1){
                ans++;
            }
        }
        return ans;
    }
};