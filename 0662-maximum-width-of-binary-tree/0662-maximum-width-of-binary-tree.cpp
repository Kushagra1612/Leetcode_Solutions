class Solution {
public:
    int widthOfBinaryTree(TreeNode* root) {
        int maxWidth = 0;
        vector<long long> leftmostIndices;
        dfs(root, 0, 0, leftmostIndices, maxWidth);
        return maxWidth;
    }

private:
    void dfs(TreeNode* node, int depth, long long index,
             vector<long long>& leftmostIndices, int& maxWidth) {
        if (!node) return;

        // First node at this depth is the leftmost
        if (depth == (int)leftmostIndices.size()) {
            leftmostIndices.push_back(index);
        }

        long long width = index - leftmostIndices[depth] + 1;
        maxWidth = max(maxWidth, (int)width);

        // Normalize to prevent index overflow
        long long normalizedIndex = index - leftmostIndices[depth];
        dfs(node->left, depth + 1, 2 * normalizedIndex, leftmostIndices, maxWidth);
        dfs(node->right, depth + 1, 2 * normalizedIndex + 1, leftmostIndices, maxWidth);
    }
};