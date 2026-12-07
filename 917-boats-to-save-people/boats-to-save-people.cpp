class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        int n = people.size();
        long long count = 0;
        sort(people.begin(), people.end());
        int low = 0, high = n-1;

        while(low <= high)
        {
            if((people[low] + people[high]) <= limit){
                low++;
                high--;
            }
            else{
                high--;
            }
            count++;
        }
        return count;
    }
};