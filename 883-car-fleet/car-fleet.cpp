class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int n = position.size();
        vector<pair<int, double>> cars;

        for(int i = 0; i < n; i++)
        {
            double time = (double)(target - position[i]) / speed[i];
            cars.push_back({position[i], time});
        }

        sort(cars.rbegin(), cars.rend());
        
        int ans = 0;
        double prev = 0;

        for(int i = 0; i < n; i++)
        {
            if(cars[i].second > prev){
                ans++;
                prev = cars[i].second;
            }
        }
        return ans;
    }
};