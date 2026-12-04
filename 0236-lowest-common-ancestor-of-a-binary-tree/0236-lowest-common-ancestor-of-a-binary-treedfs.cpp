/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
bool search(TreeNode* root,TreeNode* key,vector<TreeNode*>&path){
    if(!root) return false;
    path.push_back(root);
    if(root== key) return true;
    if(search(root->left,key,path)) return true;
    if(search(root->right,key,path)) return true;
    path.pop_back();
    return false;
}
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        vector<TreeNode*>pathp,pathq;
        if(search(root,p,pathp) && search(root,q,pathq)){
            unordered_set<TreeNode*>s;
            for(auto x:pathp) s.insert(x);
            for(int i=pathq.size()-1;i>=0;i--){
                if(s.count(pathq[i])) return pathq[i];
            }
        }
        return root;
    }
};