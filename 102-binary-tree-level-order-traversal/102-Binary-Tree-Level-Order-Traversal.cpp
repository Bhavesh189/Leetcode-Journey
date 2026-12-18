class Solution {
public:
    vector<vector<int>> levelOrder(TreeNode* root) {
        if(!root) return {};
        queue<TreeNode*> q;
        q.push(root);
        vector<vector<int>> ans;

        while(!q.empty()) {
            int sz = q.size();
            vector<int> temp;

            for(int i = 0; i < sz; i++) {
                TreeNode* front = q.front();
                q.pop();
                temp.push_back(front->val);
                if(front->left) q.push(front->left);
                if(front->right) q.push(front->right);
            }

            ans.push_back(temp);
        }

        return ans;
    }
};