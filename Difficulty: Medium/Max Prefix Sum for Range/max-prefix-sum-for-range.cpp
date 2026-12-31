class Solution {
  public:
    void buildSegmentTree(int idx,int l,int r,vector<int>&segTree,vector<int>&arr){
        if(l==r){
            segTree[idx]=arr[l];
            return;
        }
        int mid=l+(r-l)/2;
        buildSegmentTree(2*idx+1,l,mid,segTree,arr);
        buildSegmentTree(2*idx+2,mid+1,r,segTree,arr);
        segTree[idx]=max(segTree[2*idx+1],segTree[2*idx+2]);
    }
    
    int queryAnswer(int idx,int l,int r,int ql,int qr,vector<int>&segTree,vector<int>&arr){
        if(r<ql||l>qr) return INT_MIN;
        if(l>=ql&&r<=qr) return segTree[idx];
        int mid=l+(r-l)/2;
        int a=queryAnswer(2*idx+1,l,mid,ql,qr,segTree,arr);
        int b=queryAnswer(2*idx+2,mid+1,r,ql,qr,segTree,arr);
        return max(a,b);
    }
    
    vector<int> maxPrefixSumQueries(vector<int> &arr, vector<vector<int>> &queries) {
        // code here
        vector<int>segTree(4*arr.size());
        for(int i=1;i<arr.size();i++){
            arr[i]=arr[i-1]+arr[i];
        }
        buildSegmentTree(0,0,arr.size()-1,segTree,arr);
        vector<int>ans;
        for(int i=0;i<queries.size();i++){
            int left=queries[i][0];
            int right=queries[i][1];
            if(left==0){
                int a=queryAnswer(0,0,arr.size()-1,left,right,segTree,arr);
                ans.push_back(a);
            }
            else{
                int a=queryAnswer(0,0,arr.size()-1,left,right,segTree,arr);
                int b=arr[left-1];
                ans.push_back(a-b);
            }
        }
        return ans;
    }
};