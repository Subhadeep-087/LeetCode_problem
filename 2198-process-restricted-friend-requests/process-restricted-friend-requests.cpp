class Solution {
public:
    int findParent(int x, vector<int>& parent){
        if(parent[x] == x)
            return x;
        return parent[x] = findParent(parent[x], parent);
    }
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        vector<int>parent(n);

        for(int i = 0; i < n; i++){
            parent[i] = i;
        }
        vector<bool> ans;

        for(auto req : requests){
            int u = req[0];
            int v = req[1];

            int parU = findParent(u, parent);
            int parV = findParent(v, parent);
            bool flag = true;

            //restrictions check part are here
            for(auto r : restrictions){
                int x = findParent(r[0], parent);
                int y = findParent(r[1], parent);

                if((x == parU && y == parV) || (x == parV && y == parU)){
                    flag = false;
                    break;
                }
            }
            if(flag){
                parent[parU] = parV;
                ans.push_back(true);
            }
            else{
                ans.push_back(false);
            }
        }
        return ans;
    }
};