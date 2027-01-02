class Solution {
public:
    int secondHighest(string s) {
        int max1=-1,max2=-1;
        for(char c:s){
            if(c>='0' && c<='9'){
                int num=c-'0';
                if(num>max1){
                    max2=max1;
                    max1=num;
                }
                else if(num>max2 && num!=max1){
                    max2=num;
                }
            }
        }
        return max2;
    }
};