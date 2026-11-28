class Solution {
public:
    string simplifyPath(string path) {
        stack<string>s;
        int n=path.size();
        string temp="";
        for(int i=0;i<=n;i++){
            if(i==n || path[i]=='/'){
                if(temp==".."){
                    if(!s.empty()){
                        s.pop();
                    }
                }
                else if(temp!="" && temp!="."){
                    s.push(temp);
                }
                temp="";
            }
            else{
                temp+=path[i];
            }
        }
        if(s.empty()) return "/";
        string ans="";
        while(!s.empty()){
            ans='/'+s.top()+ans;
            s.pop();
        }
        return ans;
    }
};