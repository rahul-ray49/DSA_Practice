class Solution {
  public:
    bool dfs(vector<vector<int>>&adj,int node,vector<int>&vis,int parent){
        vis[node]=1;
        for(auto ele:adj[node]){
            if(ele==parent) continue;
            if(!vis[ele]){
                bool a=dfs(adj,ele,vis,node);
                if(!a) return false;
            }
            else{
                if(ele!=parent) return false;
            }
        }
        return true;
    }
    bool isTree(int V, vector<vector<int>> &edges) {
        // code here
        vector<vector<int>>adj(V);
        for(int i=0;i<edges.size();i++){
            int u=edges[i][0];
            int v=edges[i][1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        vector<int>vis(V,0);
        int parent=-1;
        bool flag=false;
        for(int i=0;i<V;i++){
            if(!vis[i]){
                if(flag) return false;
                flag=true;
                bool a=dfs(adj,i,vis,parent);
                if(!a) return false;
            }
        }
        return true;
    }
};