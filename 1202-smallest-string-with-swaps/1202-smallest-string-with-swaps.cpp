class Solution {
public:
int getparent(int x,vector<int>& parent){
    if(parent[x]==x) return x;
    return parent[x]=getparent(parent[x],parent);
}
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        vector<int>parent(s.size());
        int n=s.size();
        unordered_map<int,vector<char>>list;
        for(int i=0;i<n;i++){
            parent[i]=i;
        }
        for(auto& p: pairs){
            int a=p[0],b=p[1];
            int ap=getparent(a,parent);
            int bp=getparent(b,parent);
            if(ap!=bp){
                if(ap<bp)
                    parent[ap]=bp;
                else
                    parent[bp]=ap;
            }
        }
        for(int i=0;i<n;i++){
            int p=getparent(i,parent);
            list[p].push_back(s[i]);
        }
        for(auto& [key,value]:list){
            sort(value.rbegin(),value.rend());
        }
        for(int i=0;i<n;i++){
            s[i]=list[parent[i]].back();
            list[parent[i]].pop_back();
        }
        return s;
        
    }
};