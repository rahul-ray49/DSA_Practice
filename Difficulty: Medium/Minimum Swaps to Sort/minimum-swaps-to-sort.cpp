class Solution {
  public:
    int minSwaps(vector<int>& arr) {
        // Code here
        vector<vector<int>>vec;
        for(int i=0;i<arr.size();i++){
            vec.push_back({arr[i],i});
        }
        sort(vec.begin(),vec.end());
        int swaps=0;
        for(int i=0;i<vec.size();i++){
            if(vec[i][1]==i) continue;
            while(vec[i][1]!=i){
                swap(vec[i],vec[vec[i][1]]);
                swaps++;
            }
        }
        return swaps;
    }
};