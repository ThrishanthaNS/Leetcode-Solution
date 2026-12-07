class Solution {
public:
    int minimumBuckets(string hamsters) {
        int ans=0;
        int n=hamsters.size();
        for(int i=0;i<n;i++){
            if(hamsters[i]=='H'){
                if(i>0 && hamsters[i-1]=='C'){
                    continue;
                }
                if(i+1<n && hamsters[i+1]=='.'){
                    ans++;
                    hamsters[i+1]='C';
                }
                else if(i>0 && hamsters[i-1]=='.'){
                    ans++;
                    hamsters[i-1]='C';
                }
                else{
                    return -1;
                }
            }     
        }
        return ans;
    }
};