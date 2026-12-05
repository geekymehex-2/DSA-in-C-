
class Solution {
public:
    int findMaxDistance(unordered_map<TreeNode*,TreeNode*> &map,TreeNode* target){
        queue<TreeNode*> q;
        q.push(target);
        unordered_map<TreeNode*,int> visited;
        visited[target] = 1;
        int maxi = 0;
        while(q.size() > 0){
            int sz = q.size();
            int flag = 0;
            for(int i=0;i<sz;i++){
                auto node = q.front();
                q.pop();
                if(node->left && !visited[node->left]){
                    flag = 1;
                    visited[node->left]  = 1;
                    q.push(node->left);
                }
                if(node->right && !visited[node->right]){
                    flag = 1;
                    visited[node->right] = 1;
                    q.push(node->right);
                }
                if(map[node] && !visited[map[node]]){
                    flag  = 1;
                    visited[map[node]] = 1;
                    q.push(map[node]);
                }
            }
            if(flag) maxi++;
        }
        return maxi;
    }

    TreeNode* bfsToMapParents(TreeNode* root,unordered_map<TreeNode*,TreeNode*> &map,int start){
        queue<TreeNode*> q;
        q.push(root);
        TreeNode*  res;
        while(q.size()>0){
            TreeNode* node = q.front();
            if(node->val == start) res = node;
            q.pop();
            if(node->left){
                map[node->left] = node;
                q.push(node->left);
            }
            if(node->right){
                map[node->right] = node;
                q.push(node->right);
            }
        }
        return res;
    }

    int amountOfTime(TreeNode* root, int start) {
        unordered_map<TreeNode*,TreeNode*> map;
        TreeNode* target = bfsToMapParents(root,map,start);
        int maxi = findMaxDistance(map,target);
        return maxi;
    }
};