class Solution {
public:
vector<int> dfs(int i,int j,vector<vector<int>>&land){
    int m=land.size();
    int n=land[0].size();
    int dr[]={-1,1,0,0};
    int dc[]={0,0,1,-1};
    int max_r=i,max_c=j;
    queue<pair<int,int>>q;
    q.push({i,j});
    land[i][j]=0;
    while(!q.empty()){
        int r=q.front().first;
        int c=q.front().second;
        q.pop();
        max_r=max(max_r,r);
        max_c=max(max_c,c);
        for(int k=0;k<4;k++){
            int rd=r+dr[k];
            int cd=c+dc[k];
            if(rd>=0 && rd<m && cd>=0 && cd<n && land[rd][cd]==1){
                land[rd][cd]=0;
                q.push({rd,cd});
            }
        }

    }
    return {i,j,max_r,max_c};

}
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m=land.size();
        int n=land[0].size();
        vector<vector<int>>ans;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(land[i][j]==1){  
                    ans.push_back(dfs(i,j,land));
                }
            }
        }
        return ans;

    }
};