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
struct pair{
    TreeNode* node;
    int level;
    pair(TreeNode* node, int level)
    {
        this->node=node;
        this->level=level;
    }
};
int level(TreeNode* root)
{
	if(root==NULL) return 0;
    int leftlevels=level(root->left);
      int rightlevels=level(root->right);
	return 1+ max(leftlevels,rightlevels);
}
    vector<vector<int>> levelOrder(TreeNode* root) {
        int n= level(root);
        vector<vector<int>> ans(n,vector<int>(0));
  queue<pair> q;
  if(root != NULL) q.push({root,0});
  while(q.size()>0)
  {
    pair front= q.front();
    q.pop();
    TreeNode* node= front.node;
    int level=front.level;
    ans[level].push_back(node->val);
    if(node->left!=NULL) q.push({node->left,level+1});
    if(node->right!=NULL) q.push({node->right,level+1});
  }
  return ans;
    }
};