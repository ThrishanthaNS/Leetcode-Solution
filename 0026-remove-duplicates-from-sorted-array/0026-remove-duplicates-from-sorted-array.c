int removeDuplicates(int* nums, int numsSize) {
    int i=0,j=1;
    while(i<numsSize && j<numsSize){
        if(nums[i]==nums[j]){
            nums[j]=101;
            j++;
        }
        else{
            i=j;
            j=i+1;
        }

    }
    int k=0;
    for(int i=0;i<numsSize;i++){
        if(nums[i]<101){
            nums[k++]=nums[i];
        }
    }
    return k;
}