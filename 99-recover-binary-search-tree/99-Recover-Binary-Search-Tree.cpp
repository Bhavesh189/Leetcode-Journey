class Solution {
public:
    void in(TreeNode* root, TreeNode*& prev, TreeNode*& f, TreeNode*& s) {
        if (!root)
            return;

        in(root->left, prev, f, s);

        if (prev && prev->val > root->val) {
            if (!f)
                f = prev;
            s = root;
        }
        
        prev = root;

        in(root->right, prev, f, s);
    }

    void recoverTree(TreeNode* root) {
        TreeNode *prev, *f, *s;
        prev = s = f = NULL;
        in(root, prev, f, s);
        if (f)
            swap(f->val, s->val);
    }
};