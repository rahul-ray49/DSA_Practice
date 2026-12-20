class Solution {
  public:
    void dfs(int currDist,int node,vector<vector<int>>&adj,vector<int>&dist,vector<int>&vis){
        vis[node]=1;
        dist[node]=currDist;
        for(auto ele:adj[node]){
            if(!vis[ele]){
                dfs(currDist+1,ele,adj,dist,vis);
            }
        }
    }
    int diameter(vector<vector<int>>& adj) {
        // Code here
        int V=adj.size();
        vector<int>dist(V,INT_MIN);
        vector<int>vis(V,0);
        int currDist=0;
        int node=0;
        dfs(currDist,node,adj,dist,vis);
        int startNode;
        int maxDist=-1;
        for(int i=0;i<V;i++){
            if(maxDist<dist[i]){
                maxDist=dist[i];
                startNode=i;
            }
        }
        fill(dist.begin(),dist.end(),INT_MIN);
        fill(vis.begin(),vis.end(),0);
        dfs(0,startNode,adj,dist,vis);
        int ans=0;
        for(int i=0;i<V;i++){
            if(ans<dist[i]){
                ans=dist[i];
            }
        }
        return ans;
    }
};