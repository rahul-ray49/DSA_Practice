class Solution {
public:
    string predictPartyVictory(string senate) {
        int Dire=0;
        int Radiant=0;
        for(int i=0;i<senate.size();i++){
            if(senate[i]=='D'){
                Dire++;
            }
            else{
                Radiant++;
            }
        }
        vector<bool>votedOut(senate.size(),false);
        int idx=0;
        while(Dire>0&&Radiant>0){
            if(votedOut[idx]){
                idx=(idx+1)%senate.size();
                continue;
            }

            if(senate[idx]=='D'){
                int j=idx;
                while(senate[j]!='R'||votedOut[j]){
                    j=(j+1)%senate.size();
                }
                --Radiant;
                votedOut[j]=true;
                idx=(idx+1)%senate.size();
            }
            else{
                int j=idx;
                while(senate[j]!='D'||votedOut[j]){
                    j=(j+1)%senate.size();
                }
                --Dire;
                votedOut[j]=true;
                idx=(idx+1)%senate.size();
            }
        }

        return Dire==0 ? "Radiant" : "Dire";

    }
};