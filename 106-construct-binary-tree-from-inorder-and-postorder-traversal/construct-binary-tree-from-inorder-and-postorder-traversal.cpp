class Solution {
public:
    TreeNode* build(vector<int>& post, int polo, int pohi, vector<int>& in, int inlo, int inhi){
        if(polo>pohi) return NULL;
        TreeNode* root = new TreeNode(post[pohi]);
        if(polo==pohi) return root;
        int i=inlo;
        while(i<=inhi){
            if(in[i]==post[pohi]) break;
            else i++;
        }
        root->left = build(post, polo, polo+i-inlo-1, in, inlo, i-1);
        root->right = build(post, polo+i-inlo, pohi-1, in, i+1, inhi);
        
        return root;
    }
    TreeNode* buildTree(vector<int>& in, vector<int>& post) {
        int n = post.size();

        return build(post, 0, n-1, in, 0, n-1);
    }
};