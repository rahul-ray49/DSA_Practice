class Solution {
  public:
    vector<int> largestPermutation(vector<int> &arr) {
        // code here
        deque<int>d;
        for(int i=0;i<arr.size();i++){
            if(d.empty()) {
                d.push_back(arr[i]);
            }
            else{
                if(arr[i]>=d.front()){
                    d.push_front(arr[i]);
                }
                else{
                    d.push_back(arr[i]);
                }
            }
        }
        vector<int>ans;
        while(!d.empty()){
            ans.push_back(d.front());
            d.pop_front();
        }
        return ans;
    }
};