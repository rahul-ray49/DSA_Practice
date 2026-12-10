class Solution {
  public:
    string chooseSwap(string &s) {
        // code here
        unordered_set<char>st;
        for(int i=0;i<s.size();i++){
            st.insert(s[i]);
        }
        vector<char>expected;
        for(char ch:st){
            expected.push_back(ch);
        }
        sort(expected.begin(),expected.end());
        unordered_set<char>seen;
        int idx=0;
        char ch1='\0';
        char ch2='\0';
        for(int i=0;i<s.size();i++){
            if(s[i]==expected[idx]){
                seen.insert(s[i]);
                ++idx;
                continue;
            }
            if(seen.count(s[i])!=0){
                continue;
            }
            ch1=s[i];
            ch2=s[i];
            break;
        }
        if(idx!=expected.size()&&expected[idx]!=ch2){
            ch2=expected[idx];
        }
        
        if(ch1=='\0') return s;
        
        for(int i=0;i<s.size();i++){
            if(s[i]==ch1){
                s[i]=ch2;
                continue;
            }
            if(s[i]==ch2){
                s[i]=ch1;
                continue;
            }
        }
        return s;
        
    }
};
