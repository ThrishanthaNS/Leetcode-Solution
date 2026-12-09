class Solution {
public:
vector<vector<int>>res;
void backtrack(vector<int>&nums,vector<int>&vec,unordered_map<int,int>&counter){
    if(vec.size()==nums.size()){
        res.push_back(vec);
        return;
    }
    for(auto& item:counter){
        int num=item.first;
        int count=item.second;
        if(count==0) continue;
        counter[num]--;
        vec.push_back(num);
        backtrack(nums,vec,counter);
        vec.pop_back();
        counter[num]++;
    }
}

    vector<vector<int>> permuteUnique(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<int>vec;
        unordered_map<int,int>counter;
        for(int x:nums){
            counter[x]++;
        }
        backtrack(nums,vec,counter);
        return res;
    }
};