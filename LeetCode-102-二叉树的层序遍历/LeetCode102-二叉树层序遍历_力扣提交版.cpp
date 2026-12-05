// 力扣 102 二叉树的层序遍历 —— 提交版（返回 vector<vector<int>>）
// 注意：本文件是按提交通过的逻辑重建的，原始提交代码未保存。
// 与同目录的自测版区别：这版不打印、有返回值、用 queue，力扣直接判题。
// 本文件不能脱离力扣环境单独编译（include、TreeNode 定义、main 都由平台提供）。
class Solution {
public:
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>> res;
        if (root == nullptr) return res;

        queue<TreeNode*> q;
        q.push(root);

        while (!q.empty()) {
            int n = q.size();          // 先记下这一层的节点数
            vector<int> level;
            for (int i = 0; i < n; i++) {
                TreeNode* node = q.front();
                q.pop();
                level.push_back(node->val);      // 收进这一层
                if (node->left != nullptr)  q.push(node->left);
                if (node->right != nullptr) q.push(node->right);
            }
            res.push_back(level);      // 一整层处理完再塞进结果
        }
        return res;
    }
};
