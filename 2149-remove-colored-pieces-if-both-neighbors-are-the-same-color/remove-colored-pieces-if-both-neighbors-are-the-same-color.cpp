class Solution {
public:
    bool winnerOfGame(string colors) {
        int countAlice=0;
        int countBob=0;
        int idx=0;
        int count=0;
        while(idx<colors.size()){
            char ch=colors[idx];
            count=0;
            while(idx<colors.size()&&ch==colors[idx]){
                 ++count;
                 ++idx;
            }
            if(ch=='A'&&count>2){
                countAlice+=count-2;
            }
            else{
              if(ch=='B'&& count>2){
                countBob+=count-2;
              }
            }
        }
        if(countAlice>countBob&&countAlice!=0) return true;
        return false;
    }
};