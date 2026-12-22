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
    int minimumDiameterAfterMerge(vector<vector<int>>& edges1, vector<vector<int>>& edges2) {
        int V1=edges1.size()+1;
        int V2=edges2.size()+1;
        vector<vector<int>>adj1(V1);
        vector<vector<int>>adj2(V2);
        for(int i=0;i<edges1.size();i++){
            adj1[edges1[i][0]].push_back(edges1[i][1]);
            adj1[edges1[i][1]].push_back(edges1[i][0]);
        }
        for(int i=0;i<edges2.size();i++){
            adj2[edges2[i][0]].push_back(edges2[i][1]);
            adj2[edges2[i][1]].push_back(edges2[i][0]);
        }

        vector<int>dist1(V1,INT_MIN);
        vector<int>vis1(V1,0);
        int currDist1=0;
        int node1=0;
        dfs(currDist1,node1,adj1,dist1,vis1);
        int startNode1;
        int maxDist1=-1;
        for(int i=0;i<V1;i++){
            if(maxDist1<dist1[i]){
                maxDist1=dist1[i];
                startNode1=i;
            }
        }
        fill(dist1.begin(),dist1.end(),INT_MIN);
        fill(vis1.begin(),vis1.end(),0);
        dfs(0,startNode1,adj1,dist1,vis1);
        int ans1=0;
        for(int i=0;i<V1;i++){
            if(ans1<dist1[i]){
                ans1=dist1[i];
            }
        }

        vector<int>dist2(V2,INT_MIN);
        vector<int>vis2(V2,0);
        int currDist2=0;
        int node2=0;
        dfs(currDist2,node2,adj2,dist2,vis2);
        int startNode2;
        int maxDist2=-1;
        for(int i=0;i<V2;i++){
            if(maxDist2<dist2[i]){
                maxDist2=dist2[i];
                startNode2=i;
            }
        }
        fill(dist2.begin(),dist2.end(),INT_MIN);
        fill(vis2.begin(),vis2.end(),0);
        dfs(0,startNode2,adj2,dist2,vis2);
        int ans2=0;
        for(int i=0;i<V2;i++){
            if(ans2<dist2[i]){
                ans2=dist2[i];
            }
        }
       int oneHalf=ans1/2;
       if(ans1%2!=0) oneHalf++;
       int secondHalf=ans2/2;
       if(ans2%2!=0) secondHalf++;
       return max({oneHalf+secondHalf+1,ans1,ans2});
    }
};