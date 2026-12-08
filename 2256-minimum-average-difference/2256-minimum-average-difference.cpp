class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long ans=INT_MAX,idx,n=nums.size();
        long long total=accumulate(nums.begin(),nums.end(),0LL);
        long long leftsum=0;
        for(int i=0;i<n;i++){
            total-=nums[i];
            leftsum+=nums[i];
            long long leftavg=leftsum/(i+1);
            long long rightavg=(n-i-1==0)?0:total/(n-i-1);
            if(abs(leftavg-rightavg)<ans){
                ans=abs(leftavg-rightavg);
                idx=i;
            }

        }
        return idx;

    }
};