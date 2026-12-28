class Solution {
public:
    int countBits(int n) //First count the number of 1's
    {
        int count = 0;

        while(n > 0)
        {
            if(n % 2 == 1){
                count++;
            }
            n /= 2;
        }
        return count;
    }
    vector<int> sortByBits(vector<int>& arr) {
        sort(arr.begin(), arr.end(), [&](int a, int b){
            int x = countBits(a);
            int y = countBits(b);

            if(x != y){ //sort by number of 1's
                return x < y;
            }

            return a < b; //sort by number 
        });
        return arr;
    }
};