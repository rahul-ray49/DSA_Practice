class Solution {
public:
    int furthestBuilding(vector<int>& heights, int bricks, int ladders) {
       priority_queue<int,vector<int>,greater<int>>pq;
       int i=0;
       while(i<heights.size()-1){
        if(heights[i]>=heights[i+1]){
            ++i;
            continue;
        }
        if(pq.size()<ladders){
            pq.push(heights[i+1]-heights[i]);
            ++i;
        }
        else{
            int diff=heights[i+1]-heights[i];
            if(!pq.empty()&&pq.top()<diff){
                int a=pq.top();
                pq.pop();
                pq.push(diff);
                diff=a;
            }
            if(bricks<diff) break;
            bricks=bricks-diff;
            ++i;
        }
       }
      return i;
    }
};