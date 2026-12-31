class Solution {
  public:
  void buildSegmentTree(int idx,int l,int r,vector<vector<int>>&segTree,vector<int>&arr){
              if(l==r){
                  segTree[idx][0]=arr[l];
                  segTree[idx][1]=arr[l];
                  return;
              }
              int mid=l+(r-l)/2;
              buildSegmentTree(2*idx+1,l,mid,segTree,arr);
              buildSegmentTree(2*idx+2,mid+1,r,segTree,arr);
              segTree[idx][0]=min(segTree[2*idx+1][0],segTree[2*idx+2][0]);
              segTree[idx][1]=max(segTree[2*idx+1][1],segTree[2*idx+2][1]);
              
          }
  void updateSegmentTree(int idx,int l,int r,int pos,int val,vector<int>&arr,vector<vector<int>>&segTree){
          if(l==r){
              segTree[idx][0]=val;
              segTree[idx][1]=val;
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
          segTree[idx][0]=min(segTree[2*idx+1][0],segTree[2*idx+2][0]);
          segTree[idx][1]=max(segTree[2*idx+1][1],segTree[2*idx+2][1]);
      }
      int queryAnswerMax(int idx,int l,int r,int ql,int qr,vector<vector<int>>&segTree){
              if(qr<l||ql>r) return INT_MIN;
              if(l>=ql&&r<=qr) return segTree[idx][1];
              int mid=l+(r-l)/2;
              int val1=queryAnswerMax(2*idx+1,l,mid,ql,qr,segTree);
              int val2=queryAnswerMax(2*idx+2,mid+1,r,ql,qr,segTree);
              return max(val1,val2);
          }
      int queryAnswerMin(int idx,int l,int r,int ql,int qr,vector<vector<int>>&segTree){
          if(qr<l||ql>r) return INT_MAX;
          if(l>=ql&&r<=qr) return segTree[idx][0];
          int mid=l+(r-l)/2;
          int val1=queryAnswerMin(2*idx+1,l,mid,ql,qr,segTree);
          int val2=queryAnswerMin(2*idx+2,mid+1,r,ql,qr,segTree);
          return min(val1,val2);
      }
    vector<vector<int>> rangeMinMaxQueries(vector<int>& arr,
                                           vector<vector<int>>& queries) {
        //  code here
        vector<vector<int>>segTree(4*arr.size(),vector<int>(2));
        vector<vector<int>>ans;
        buildSegmentTree(0,0,arr.size()-1,segTree,arr);
        for(int i=0;i<queries.size();i++){
            if(queries[i][0]==1){
                int minAns=queryAnswerMin(0,0,arr.size()-1,queries[i][1],queries[i][2],segTree);
                int maxAns=queryAnswerMax(0,0,arr.size()-1,queries[i][1],queries[i][2],segTree);
                ans.push_back({minAns,maxAns});
            }
            else{
                updateSegmentTree(0,0,arr.size()-1,queries[i][1],queries[i][2],arr,segTree);
            }
        }
        
        return ans;
    }
};