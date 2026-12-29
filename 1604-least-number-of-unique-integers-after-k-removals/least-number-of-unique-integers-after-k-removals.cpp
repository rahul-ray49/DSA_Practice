class Solution {
public:
    int findLeastNumOfUniqueInts(vector<int>& arr, int k) {
        unordered_map<int,int>mp;
        int ans;
        for(int i=0;i<arr.size();i++){
           mp[arr[i]]++;
        }
        ans=mp.size();
        priority_queue<int,vector<int>,greater<int>>pq;
        for(auto it:mp){
            pq.push(it.second);
        }
        while(k>0){
            int freq=pq.top();
            pq.pop();
            k=k-freq;
            if(k>=0) --ans;
        }
        return ans;


    }
};