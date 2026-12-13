class Solution {
  public:
  
  
    class Node{
      
      public: vector<Node*>mp;
               
              Node(){
                  this->mp=vector<Node*>(2,NULL);
              } 
        
    };
    
    
    class Trie{
      
      public : Node* root;
               Trie(){
                   this->root=new Node();
               }
               
               void insertIntoTrie(int num){
                   
                   Node* temp=root;
                   
                   for(int i=31;i>=0;i--){
                       int bit=num&(1<<i);
                       bit=bit != 0 ? 1 : 0;
                       if(temp->mp[bit]==NULL){
                           temp->mp[bit]=new Node();
                           temp=temp->mp[bit];
                       }
                       else{
                           temp=temp->mp[bit];
                       }
                   }
                   
               }
               
               void calculateMaxXor(int num,int &ans){
                   
                   Node* temp=root;
                   int res=0;
                   for(int i=31;i>=0;i--){
                       int bit=num&(1<<i);
                       bit=bit != 0 ? 1 : 0;
                       if(temp->mp[!bit]!=0){
                           res=res|(1<<i);
                           temp=temp->mp[!bit];
                       }
                       else{
                           temp=temp->mp[bit];
                       }
                   }
                   
                   ans=max(ans,res);
                   
                   
               }
        
    };
    int maxSubarrayXOR(vector<int>& arr) {
        // code here
        Trie trie;
        vector<int>prefixXorArray;
        int prefixXor=0;
        int ans=0;
        for(int i=0;i<arr.size();i++){
            prefixXor=prefixXor^arr[i];
            prefixXorArray.push_back(prefixXor);
            ans=max(ans,prefixXor);
        }
        trie.insertIntoTrie(prefixXorArray[0]);
        for(int i=1;i<prefixXorArray.size();i++){
            trie.calculateMaxXor(prefixXorArray[i],ans);
            trie.insertIntoTrie(prefixXorArray[i]);
        }
        return ans;
    }
};