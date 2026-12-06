class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        int n=pairs.size();
        unordered_map<int,vector<int>>adj;
        unordered_map<int,int>degree;
        for(auto& p:pairs){
            int u=p[0],v=p[1];
            adj[u].push_back(v);
            degree[v]--;
            degree[u]++;
        }
        int start=pairs[0][0];
        for(auto& p:pairs){
            int u=p[0],v=p[1];
            if(degree[u]==1){
                start=u;
                break;
            }
        }
        vector<int>st;
        vector<vector<int>>ans;
        st.push_back(start);
        while(!st.empty()){
            int node=st.back();
            if(!adj[node].empty()){
                st.push_back(adj[node].back());
                adj[node].pop_back();
            }
            else{
                st.pop_back();
                if(!st.empty())
                    ans.push_back({st.back(),node});
            }
        }
        reverse(ans.begin(),ans.end());
        

        return ans;

    }
};