class Solution {
public:
    bool isPossible(int n, vector<vector<int>>& edges) {
        vector<int> adj[n+1];
        unordered_set<long long> st;

        for(auto &e : edges){ //Graph building part
            int u = e[0];
            int v = e[1];

            adj[u].push_back(v);
            adj[v].push_back(u);

            st.insert(1LL * u * 100000 + v);
            st.insert(1LL * v * 100000 + u);
        }
        vector<int> odd;

        for(int i = 1; i <= n; i++){ //nodes having odd drgree....
            if(adj[i].size() % 2 == 1){
                odd.push_back(i);
            }
        }
        if(odd.size() == 0) return true;
        if(odd.size() == 2){
            int a = odd[0];
            int b = odd[1];

            if(!st.count(1LL * a * 100000 + b))
                return true;
            for(int i = 1; i <= n; i++)
            {
                if(i == a || i == b)  continue;

                if(!st.count(1LL * a * 100000 + i) && !st.count(1LL * b * 100000 + i)){
                    return true;
                }
            }
        }
        if(odd.size() == 4){
            int a = odd[0], b = odd[1], c = odd[2], d = odd[3];

            if(!st.count(1LL * a * 100000 + b) && !st.count(1LL * c * 100000 + d)){
                return true;
            }
            if(!st.count(1LL * a * 100000 + c) && !st.count(1LL * b * 100000 + d)){
                return true;
            }
            if(!st.count(1LL * a * 100000 + d) && !st.count(1LL * b * 100000 + c)){
                return true;
            }
        }
        return false;
    }
};