class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size(); //row
        int n = land[0].size(); //column
        vector<vector<int>> ans;

        for(int i = 0; i < m; i++)
        {
            for(int j = 0; j < n; j++)
            {
                if(land[i][j] == 1){  //check forming a group
                    int ro = i;
                    int co = j;

                    while(co < n && land[i][co] == 1){
                        co++;
                    }

                    while(ro < m && land[ro][j] == 1){
                        ro++;
                    }

                    ans.push_back({i, j, ro-1, co-1});

                    for(int x = i; x < ro; x++)
                    {
                        for(int y = j; y < co; y++)
                        {
                            land[x][y] = 0;
                        }
                    }
                }
            }
        }
        return ans;
    }
};