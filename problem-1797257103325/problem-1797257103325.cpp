// Last updated: 12/14/2026, 7:35:03 PM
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
private:
TreeNode*previous,*first,*middle,*last;
 void MorrisInorder(TreeNode*root){
    TreeNode*curr=root;
    while(curr!=nullptr){
        if(curr->left==nullptr){
            if(previous!=nullptr && previous->val>curr->val){
                if(first==nullptr){
                    first=previous;
                    middle=curr;
                }
                else{
                    last=curr;
                }
            }
            previous=curr;
            curr=curr->right;
        }
        else{
            TreeNode*prev=curr->left;
            while(prev->right && prev->right!=curr){
                prev=prev->right;
            }
            if(prev->right==nullptr){
                prev->right=curr;
                curr=curr->left;
            }
            else{
                prev->right=nullptr;
                if(previous!=nullptr && previous->val>curr->val){
                    if(first==nullptr){
                        first=previous;
                        middle=curr;
                    }
                    else{
                        last=curr;
                    }
                }
                previous=curr;
                curr=curr->right;
            }
        }
    }
 }
public:
    void recoverTree(TreeNode* root) {
        if(root==nullptr) return;
        MorrisInorder(root);
        if(last==nullptr){
            swap(first->val,middle->val);
        }else{
            swap(first->val,last->val);
        }
    }
};