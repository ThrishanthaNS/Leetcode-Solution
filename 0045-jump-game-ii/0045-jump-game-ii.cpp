class Solution {
public:
    int jump(vector<int>& nums) {
        int goal=nums.size()-1;
        int pos=0,jump=0;
        if(goal<1) return 0;
        while(pos<=goal){

            jump++;

            if(pos+nums[pos]>=goal) break;

            int max=0 , start=pos+1 , end=pos+nums[pos] ;
            for(int j=start;j<=end;j++){
                if( j<=goal && nums[j]+j>=max) {
                    max=nums[j]+j;
                    pos=j;
                }
            }


        }
        return jump;
    }
};