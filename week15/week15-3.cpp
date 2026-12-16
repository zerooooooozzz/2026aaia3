//week15-3.cpp 隱藏學習計畫Binary Tree第一題
//leetcode104. Maximum Depth of Binary Tree

class Solution {
public:
    int maxDepth(TreeNode* root) {
        if(root==nullptr) return 0;
        if(root->left==nullptr &&root->right==nullptr) return 1;
        int left = maxDepth(root->left),right=maxDepth(root->right);
        return max(left,right)+1;
    }
};
