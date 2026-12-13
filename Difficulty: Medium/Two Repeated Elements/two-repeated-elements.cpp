class Solution {
  public:
    vector<int> twoRepeated(vector<int>& arr) {
        // code here
        vector<int>ans;
        for(int i=0;i<arr.size();i++){
            int val=abs(arr[i]);
            if(arr[val]<0){
                ans.push_back(val);
            }
            else{
                arr[val]=-arr[val];
            }
        }
        return ans;
    }
};
