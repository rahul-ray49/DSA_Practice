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
      int num=ceil(log2(r-l+1));
      if(num%2==0) segTree[idx]=segTree[2*idx+1]^segTree[2*idx+2];
      else segTree[idx]=segTree[2*idx+1]|segTree[2*idx+2];
  }
      
     void updateSegmentTree(int idx,int l,int r,int pos,int val,vector<int>&arr,vector<int>&segTree){
         if(l==r){
             segTree[idx]=val;
             arr[l]=val;
             return;
         }
         int mid=l+(r-l)/2;
         if(pos<=mid){
             updateSegmentTree(2*idx+1,l,mid,pos,val,arr,segTree);
         }
         else{
             updateSegmentTree(2*idx+2,mid+1,r,pos,val,arr,segTree);
         }
         int num=ceil(log2(r-l+1));
         if(num%2==0) segTree[idx]=segTree[2*idx+1]^segTree[2*idx+2];
         else segTree[idx]=segTree[2*idx+1]|segTree[2*idx+2];
     } 
    vector<int> left(vector<int>& arr, vector<vector<int>>& query) {
        // code here
        vector<int>ans;
        vector<int>segTree(4*arr.size());
        buildSegmentTree(0,0,arr.size()-1,segTree,arr);
        for(int i=0;i<query.size();i++){
            int index=query[i][0];
            int val=query[i][1];
            if(index>=arr.size()){
                ans.push_back(-1);
                continue;
            }
            updateSegmentTree(0,0,arr.size()-1,index,val,arr,segTree);
            ans.push_back(segTree[0]);
        }
        return ans;
        
    }
};