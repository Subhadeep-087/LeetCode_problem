class Solution {
public:
    int findLengthOfShortestSubarray(vector<int>& arr) {
        int n = arr.size();
        int i = 0;

        while(i+1 < n && arr[i] <= arr[i+1]){
            i++;
        }
        if(i == n-1){
            return 0;
        }

        int j = n-1;
        while(j > 0 && arr[j-1] <= arr[j]){
            j--;
        }

        int ans = min(n-i-1, j);

        int low = 0, high = j;
        while(low <= i && high < n){
            if(arr[low] <= arr[high]){
                ans = min(ans, high-low-1);
                low++;
            }else{
                high++;
            }
        }
        return ans;
    }
};