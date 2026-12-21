
class Solution {
public:
    unordered_map<int, int> mp;
    int idx;

    TreeNode* solve(vector<int>& postorder, int l, int r) {
        if (l > r) return NULL;

        int val = postorder[idx--];
        TreeNode* root = new TreeNode(val);

        int mid = mp[val];

        root->right = solve(postorder, mid + 1, r);
        root->left = solve(postorder, l, mid - 1);

        return root;
    }

    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        idx = postorder.size() - 1;

        for (int i = 0; i < inorder.size(); i++) {
            mp[inorder[i]] = i;
        }

        return solve(postorder, 0, inorder.size() - 1);
    }
};
