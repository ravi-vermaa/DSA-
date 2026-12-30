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

/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 *
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right)
 *         : val(x), left(left), right(right) {}
 * };
 */

class Solution {
public:

    TreeNode* buildBST(ListNode*& head, int left, int right) {

        if (left > right)
            return nullptr;

        int mid = left + (right - left) / 2;

        // Build left subtree
        TreeNode* leftChild = buildBST(head, left, mid - 1);

        // Create root using current linked list node
        TreeNode* root = new TreeNode(head->val);

        head = head->next;

        // Build right subtree
        root->left = leftChild;
        root->right = buildBST(head, mid + 1, right);

        return root;
    }

    TreeNode* sortedListToBST(ListNode* head) {

        int n = 0;
        ListNode* temp = head;

        // Calculate linked list length
        while (temp != nullptr) {
            n++;
            temp = temp->next;
        }

        return buildBST(head, 0, n - 1);
    }
};
