class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int min1=INT_MAX,min2=min1,max1=INT_MIN,max2=max1;
        for(int x:nums){
            if(x<=min1){
                min2=min1;
                min1=x;
            }
            else if(x<min2){
                min2=x;
            }
            if(x>=max1){
                max2=max1;
                max1=x;
            }
            else if(x>max2){
                max2=x;
            }
        }
        int limit=100000;
        long long ans=1LL*max1*max2*limit;
        ans=max(ans,1LL*min1*min2*limit);
        ans=max(ans,1LL*min1*max1*-limit);
        return ans;
    }
};