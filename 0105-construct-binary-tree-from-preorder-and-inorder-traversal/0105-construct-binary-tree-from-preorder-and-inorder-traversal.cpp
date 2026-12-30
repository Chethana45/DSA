
class Solution {
public:
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {

        if (preorder.empty())
            return NULL;

        int rootVal = preorder[0];

        TreeNode* root = new TreeNode(rootVal);

        int pos = 0;

        for (int i = 0; i < inorder.size(); i++) {
            if (inorder[i] == rootVal) {
                pos = i;
                break;
            }
        }

        vector<int> leftIn(inorder.begin(), inorder.begin() + pos);
        vector<int> rightIn(inorder.begin() + pos + 1, inorder.end());

        vector<int> leftPre(preorder.begin() + 1,
                            preorder.begin() + 1 + pos);

        vector<int> rightPre(preorder.begin() + 1 + pos,
                             preorder.end());

        root->left = buildTree(leftPre, leftIn);
        root->right = buildTree(rightPre, rightIn);

        return root;
    }
};
