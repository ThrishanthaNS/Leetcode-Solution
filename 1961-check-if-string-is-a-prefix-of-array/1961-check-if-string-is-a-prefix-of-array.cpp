class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string str="";
        for(string word:words){
            str+=word;
            if(s==str) return true;
            if(str.size()>s.size()) return false;
        }
        return false;
    }
};