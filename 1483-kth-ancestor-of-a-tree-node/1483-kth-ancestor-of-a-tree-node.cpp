class TreeAncestor {
public:
    vector<vector<int>>lift;
    TreeAncestor(int n, vector<int>& parent) {
        lift.resize(n,vector<int>(20,-1));
        for(int i=0;i<n;i++)
                lift[i][0]=parent[i];
                for(int j=1;j<20;j++){
                     for(int i=0;i<n;i++){
                            if(lift[i][j-1]!=-1){
                                 lift[i][j]=lift[lift[i][j-1]][j-1];
                            }
                     }
                }
        
    }
    
    int getKthAncestor(int node, int k) {
           for(int i=0;i<20;i++){
            if(k&(1<<i)){
                node=lift[node][i];
                if(node==-1)
                   return -1;
            }
            
           }
           return node;        
    }
};

/**
 * Your TreeAncestor object will be instantiated and called as such:
 * TreeAncestor* obj = new TreeAncestor(n, parent);
 * int param_1 = obj->getKthAncestor(node,k);
 */