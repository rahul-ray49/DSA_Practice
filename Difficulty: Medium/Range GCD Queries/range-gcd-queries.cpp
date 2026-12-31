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
            segTree[idx]=gcd(segTree[2*idx+1],segTree[2*idx+2]);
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
        segTree[idx]=gcd(segTree[2*idx+1],segTree[2*idx+2]);
    }
    int queryAnswer(int idx,int l,int r,int ql,int qr,vector<int>&segTree){
        if(qr<l||ql>r) return INT_MAX;
        if(l>=ql&&r<=qr) return segTree[idx];
        int mid=l+(r-l)/2;
        int val1=queryAnswer(2*idx+1,l,mid,ql,qr,segTree);
        int val2=queryAnswer(2*idx+2,mid+1,r,ql,qr,segTree);
        if(val1==INT_MAX) return val2;
        if(val2==INT_MAX) return val1;
        return gcd(val1,val2);

    }
    vector<int> processQueries(vector<int>& arr, vector<vector<int>>& queries) {
        // code here
        vector<int>segTree(4*arr.size());
        vector<int>ans;
        buildSegmentTree(0,0,arr.size()-1,segTree,arr);
        for(int i=0;i<queries.size();i++){
            if(queries[i][0]==1){
                updateSegmentTree(0,0,arr.size()-1,queries[i][1],queries[i][2],arr,segTree);
            }
            else{
                int a=queryAnswer(0,0,arr.size()-1,queries[i][1],queries[i][2],segTree);
                ans.push_back(a);
            }
        }
        return ans;
    }
};