class Solution {
public:
int findParent(int x,vector<int>&parent){
    if(parent[x]==x) return x;
    return parent[x]=findParent(parent[x],parent);
}
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        vector<int>parent(n);
        for(int i=0;i<n;i++){
            parent[i]=i;
        }
        vector<int>sz(n+1,1);
        vector<bool>ans;
        for(auto& req:requests){
            int u=findParent(req[0],parent);
            int v=findParent(req[1],parent);
            if(u==v){
                ans.push_back(true);
                continue;
            }
            bool valid=true;
            for(auto& r:restrictions){
                int a=findParent(r[0],parent);
                int b=findParent(r[1],parent);

                if((a==u && b==v )|| (a==v && b==u)){
                    valid=false;
                    break;
                }
            }
            if(valid){
                if(sz[v]<sz[u]){
                    swap(v,u);
                }
                parent[v]=u;
                sz[v]+=sz[u];
                ans.push_back(true);

            }
            else{
                ans.push_back(false);
            }
        }
        return ans;
    }
};