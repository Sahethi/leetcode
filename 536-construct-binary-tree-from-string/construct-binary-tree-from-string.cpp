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
    TreeNode* str2tree(string s) {
        
        stack<TreeNode*> st;
        TreeNode* root = NULL;

        for(int i=0; i<s.size(); i++){
            
            if(s[i] == '('){
                continue;
            }else if(s[i] == ')'){
                st.pop();
            }else {
                int sign = 1;
                if(s[i] == '-'){
                    sign = -1;
                    i++;
                }

                int val = 0;
                while(i<s.size() && isdigit(s[i])){
                    val = val * 10 + (s[i] - '0');
                    i++;
                }
                i--;
                val *= sign;
                 
                TreeNode* node = new TreeNode(val);
                if(st.empty()){
                    root = node;
                }else{
                    TreeNode* parent = st.top(); 
                    if(parent->left == NULL){
                        parent->left = node;
                    }else{
                        parent->right = node;
                    }
                
                }
                st.push(node);
            }
        }

        return root;
        
    }
};