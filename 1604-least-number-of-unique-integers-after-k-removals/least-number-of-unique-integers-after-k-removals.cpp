class Solution {
public:
    int findLeastNumOfUniqueInts(vector<int>& arr, int k) {
        unordered_map<int,int>mp;
        int ans;
        for(int i=0;i<arr.size();i++){
           mp[arr[i]]++;
        }
        ans=mp.size();
        vector<int>freq(arr.size()+1,0);
        for(auto it:mp){
            int f=it.second;
            int element=it.first;
            freq[f]++;
        }

        for(int i=1;i<=freq.size()-1;i++){
            if(freq[i]==0) continue;
            int d=k/i;
            if(d>0) ans=ans-min(d,freq[i]);
            k=k-(i*min(d,freq[i]));
        }

        return ans;


    }
};