class Solution {
public:
    struct TrieNode{
        TrieNode* child[26];
        string word;
        TrieNode(){
            memset(child,0,sizeof(child));
            word="";
        }
    };

    TrieNode* root=new TrieNode();
    void insert(string& word){
        TrieNode* node=root;
        for(char c:word){
            int idx=c-'a';
            if(node->child[idx]==0){
                node->child[idx]=new TrieNode();
            }
            node=node->child[idx];
        }
        node->word=word;
    }
    int dx[4]={0,0,1,-1};
    int dy[4]={-1,1,0,0};
    void dfs(vector<vector<char>>& board,int x,int y,TrieNode* node,vector<string>&ans){
        char c=board[x][y];
        int idx=c-'a';
        if(node->child[idx]==0) return;
        node=node->child[idx];
        if(node->word!=""){
            ans.push_back(node->word);
            node->word="";
        }
        board[x][y]='#';
        int m=board.size();
        int n=board[0].size();
        for(int i=0;i<4;i++){
            int nx=x+dx[i];
            int ny=y+dy[i];
            if(nx>=0 && nx<m && ny>=0 && ny<n && board[nx][ny]!='#')
                dfs(board,nx,ny,node,ans);
        }
        board[x][y]=c;

    }
    vector<string> findWords(vector<vector<char>>& board, vector<string>& words) {
        for(string& word:words){
            insert(word);
        }
        vector<string>ans;
        for(int i=0;i<board.size();i++){
            for(int j=0;j<board[0].size();j++){
                dfs(board,i,j,root,ans);
            }
        }
        return ans;
    }
};