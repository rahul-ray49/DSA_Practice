class Solution {
  public:
    void buildSegmentTree(int idx,int l,int r,vector<vector<int>>&segTree,string &s){
        if(l==r){
            segTree[idx][s[l]-'a']=1;
            return;
        }
        int mid=l+(r-l)/2;
        buildSegmentTree(2*idx+1,l,mid,segTree,s);
        buildSegmentTree(2*idx+2,mid+1,r,segTree,s);
        for(int i=0;i<26;i++){
            segTree[idx][i]=segTree[2*idx+1][i]+segTree[2*idx+2][i];
        }
    }
    void updateSegmentTree(int idx,int l,int r,int ii,vector<vector<int>>&segTree,char ch,string &s){
        if(l==r){
            segTree[idx][s[l]-'a']=0;
            s[l] = ch;
            segTree[idx][ch-'a']=1;
            return;
        }
        int mid=l+(r-l)/2;
        if(ii<=mid){
            updateSegmentTree(2*idx+1,l,mid,ii,segTree,ch,s);
        }
        else{
            updateSegmentTree(2*idx+2,mid+1,r,ii,segTree,ch,s);
        }
        for(int i=0;i<26;i++){
            segTree[idx][i]=segTree[2*idx+1][i]+segTree[2*idx+2][i];
        }
    }
    void queryAnswer(int idx,vector<int>&freq,int l,int r,int ql,int qr,vector<vector<int>>&segTree,string &s){
        if(r<ql||l>qr) return;
        if(l>=ql&&r<=qr){
            for(int i=0;i<26;i++){
                freq[i]+=segTree[idx][i];
            }
            return;
        }
        int mid=l+(r-l)/2;
        queryAnswer(2*idx+1,freq,l,mid,ql,qr,segTree,s);
        queryAnswer(2*idx+2,freq,mid+1,r,ql,qr,segTree,s);
    }
    vector<string> processQueries(string s, vector<vector<string>>& queries) {
        // code here
        vector<vector<int>>segTree(4*s.size(),vector<int>(26,0));
        int idx=0;
        int l=0;
        int r=s.size()-1;
        buildSegmentTree(idx,l,r,segTree,s);
        vector<string>ans;
        for(int i=0;i<queries.size();i++){
            if(queries[i].size()==3){
                char ch=queries[i][2][0];
                int ii=stoi(queries[i][1]);
                updateSegmentTree(0,0,s.size()-1,ii,segTree,ch,s);
            }
            else{
                int ql=stoi(queries[i][1]);
                int qr=stoi(queries[i][2]);
                int k=stoi(queries[i][3]);
                vector<int>freq(26,0);
                queryAnswer(0,freq,0,s.size()-1,ql,qr,segTree,s);
                string str="";
                for(int x=25;x>=0;x--){
                    k=k-freq[x];
                    if(k<=0){
                        str+='a'+x;
                        ans.push_back(str);
                        break;
                    }
                }
            }
        }
        return ans;
        
    }
};