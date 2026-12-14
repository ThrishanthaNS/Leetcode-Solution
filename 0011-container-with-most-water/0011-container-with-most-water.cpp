class Solution {
public:
    int maxArea(vector<int>& height) {
        int left=0,right=height.size()-1;
        int res=0;
        while(left<right){
            int leftbar=height[left];
            int rightbar=height[right];
            if((min(leftbar,rightbar)*(right-left)>res)){
                res=min(leftbar,rightbar)*(right-left);
            }
            if(leftbar<=rightbar)   left++;
            else    right--;
        }
        return res;
    }
};