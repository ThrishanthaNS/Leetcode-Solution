class Solution {
public:

vector<int> toposort(vector<vector<int>>&adj,vector<int>&indegree,vector<int>&item){
    vector<int>res;
    queue<int>q;
    for(int v:item){
        if(indegree[v]==0) q.push(v);
    }
    while(!q.empty()){
        int u=q.front();
        q.pop();
        res.push_back(u);
        for(int d:adj[u]){
            indegree[d]--;
            if(indegree[d]==0) q.push(d);
        }
    }
    if(res.size()!=item.size()) return {};
    return res;
}
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        int totalgroups=m;
        for(int i=0;i<n;i++){
            if(group[i]==-1) 
                group[i]=totalgroups++;
        }
        vector<vector<int>>groupadj(totalgroups),members(totalgroups);
        vector<int>groupindegree(totalgroups,0);
        vector<vector<int>>itemadj(n);
        vector<int>itemindegree(n,0);
        for(int i=0;i<n;i++){
            members[group[i]].push_back(i);
        }
        for(int v=0;v<n;v++){
            for(int u:beforeItems[v]){
                int gv=group[v];
                int gu=group[u];

                if(gu==gv){
                    itemadj[u].push_back(v);
                    itemindegree[v]++;
                }
                else{
                    groupadj[gu].push_back(gv);
                    groupindegree[gv]++;
                }
            }
        }
        vector<int>groups,allgroups(totalgroups);
        for(int i=0;i<totalgroups;i++){
            allgroups[i]=i;
        }
        groups=toposort(groupadj,groupindegree,allgroups);
        if(groups.size()!=totalgroups){
            return {};
        }
        vector<int>res;
        for(int g:groups){

            vector<int>sortedgroup=toposort(itemadj,itemindegree,members[g]);
            if(sortedgroup.size()!=members[g].size()){
                return {};
            }
            for(int x:sortedgroup){
                res.push_back(x);
            }

        }
        return res;
        

    }
};