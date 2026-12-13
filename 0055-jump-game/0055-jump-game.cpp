class Solution {
public:
    bool canJump(vector<int>& nums) {
        int n=nums.size();
        if(n==1) return true;
        int goal=n-1,pos=n-2;
        while(goal!=0){
            if(pos==0) break;
            if(pos+nums[pos]>=goal){
                goal=pos;
                pos--;
            }
            else{
                pos--;
            }
            
        }
        if(pos+nums[pos]>=goal)
            return true;
        else
            return false;

    }
};