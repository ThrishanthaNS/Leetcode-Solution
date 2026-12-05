class Solution {
public:
    string resultingString(string s) {
        string res="";
        for(int i=0;i<s.size();i++){
            if(res.size()==0){
                res.push_back(s[i]);
            }
            else{
                int diff=abs(res.back()-s[i]);
                if(diff==1 || diff==25){
                    res.pop_back();
                }
                else{
                    res.push_back(s[i]);
                }
            }
        }
        return res;
    }
};