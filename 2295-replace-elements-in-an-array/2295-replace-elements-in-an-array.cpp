class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>mp;
        int n=nums.size();
        for(int i=0;i<n;i++){
            mp[nums[i]]=i;
        }
        for(auto& p:operations){
            int idx=mp[p[0]];
            nums[idx]=p[1];
            mp[p[1]]=idx;
            //mp.erase(p[0]);
        }
        return nums;
    }
};