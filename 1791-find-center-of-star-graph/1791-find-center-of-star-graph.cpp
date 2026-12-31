class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int,int>mp;
        mp[edges[0][0]]++;
        mp[edges[0][1]]++;
        if(mp[edges[1][0]]) return edges[1][0];
        return edges[1][1];

    }
};