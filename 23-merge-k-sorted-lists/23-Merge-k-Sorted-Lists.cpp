/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:

    ListNode* merge(ListNode* left, ListNode* right) {
        if(!left && !right) return NULL;
        if(!left) return right;
        if(!right) return left;

        if(left->val <= right->val) {
            left->next = merge(left->next, right);
            return left;
        } else {
            right->next = merge(right->next, left);
            return right;
        }
    }

    ListNode* solve(vector<ListNode*>& nums, int i, int n) {
        if(i == n) return nums[i];
        if(i>n) return NULL;

        int mid = i+(n-i)/2;

        ListNode* left = solve(nums, i, mid);
        ListNode* right = solve(nums, mid+1, n);

        return merge(left, right);
    }

    ListNode* mergeKLists(vector<ListNode*>& nums) {
        int n = nums.size();
        if(n==0) return NULL;
        return solve(nums, 0, n-1);
    }
};