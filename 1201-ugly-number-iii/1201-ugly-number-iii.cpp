class Solution {
public:
    int nthUglyNumber(int n, long long a, long long b, long long c) {
        
        long long ab=lcm(a,b);
        long long bc=lcm(b,c);
        long long ac=lcm(a,c);
        long long abc=lcm(a,bc);
        long long low=0,high=2e9;
        while(low<high){
            long long mid=low+(high-low)/2;
            long long count=(mid/a)+(mid/b)+(mid/c)
                            -(mid/ab)-(mid/bc)-(mid/ac)+(mid/abc);
            if(count<n){
                low=mid+1;
            }
            else{
                high=mid;
            }
        }
        return low;
        

    }
};