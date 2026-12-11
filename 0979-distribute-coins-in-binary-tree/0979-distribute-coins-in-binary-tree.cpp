/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    int moves=0;
    int dfs(TreeNode* root) {
        if(root==nullptr) return 0;

        int leftexcess=dfs(root->left);
        int rightexcess=dfs(root->right);

        moves +=abs(leftexcess)+abs(rightexcess);

        int excess=root->val+leftexcess+rightexcess-1;
        return excess;
    }
    int distributeCoins(TreeNode* root){
        moves=0;
        dfs(root);
        return moves;
    }
};