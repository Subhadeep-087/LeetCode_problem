class Solution {
public:
    string frequencySort(string s) {
        unordered_map<char,int> freq;

        for(char ch : s) //store freq of each character...
        {
            freq[ch]++;
        }

        vector<char> v; //store unique characters
        for(auto it : freq){
            v.push_back(it.first);
        }

        sort(v.begin(), v.end(), [&](char a, char b){ //sorting based on frequency
            return freq[a] > freq[b];
        });

        string ans = "";
        for(char ch : v)
        {
            ans += string(freq[ch],ch); //add each character based on freqency
        }
        return ans;
    }
};