/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* left;
    Node* right;
    Node* next;

    Node() : val(0), left(NULL), right(NULL), next(NULL) {}

    Node(int _val) : val(_val), left(NULL), right(NULL), next(NULL) {}

    Node(int _val, Node* _left, Node* _right, Node* _next)
        : val(_val), left(_left), right(_right), next(_next) {}
};
*/

class Solution {
public:
    Node* connect(Node* root) {
        if(root==nullptr)
           return root;
           queue<pair<Node*,int>>q;
           q.push({root,0});
           while(!q.empty()){
            int n=q.size();
            for(int i=0;i<n;i++){
                Node* a=q.front().first;
                int l=q.front().second;
                q.pop();
                if(!q.empty()&&q.front().second==l){
                    a->next=q.front().first;
                }
                if(a->left)
                   q.push({a->left,l+1});
                 if(a->right)
                   q.push({a->right,l+1});  
            }
           }
           return root;
    }
};