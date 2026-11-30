class Solution {
public:
int binarysearch(vector<int>&arr,int ele){
    int low=0,high=arr.size()-1;
    while(low<=high){
        int mid=low+(high-low)/2;
        if(arr[mid]==ele) return 0;
        else if(arr[mid]>ele){
            high=mid-1;
        }
        else{
            low=mid+1;
        }
    }
    int res=INT_MAX;
    if(low<arr.size()) res=min(res,abs(ele-arr[low]));
    if(high>=0) res=min(res,abs(ele-arr[high]));
    return res;
}
    int findTheDistanceValue(vector<int>& arr1, vector<int>& arr2, int d) {
        sort(arr2.begin(),arr2.end());
        int res=0;
        for(int x:arr1){
            if(binarysearch(arr2,x)>d) res++;
        }
        return res;
    }
};