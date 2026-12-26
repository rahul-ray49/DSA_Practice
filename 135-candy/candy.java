class Solution {
    public int candy(int[] ratings) {
        int[]LTR=new int[ratings.length];
        int[]RTL=new int[ratings.length];
        Arrays.fill(LTR,1);
        Arrays.fill(RTL,1);
        for(int i=0;i<ratings.length;i++){
            if(i==0) continue;
            if(ratings[i]>ratings[i-1]){
                LTR[i]=LTR[i-1]+1;
            }
        }
        for(int i=ratings.length-1;i>=0;i--){
            if(i==ratings.length-1) continue;
            if(ratings[i]>ratings[i+1]){
                RTL[i]=RTL[i+1]+1;
            }
        }
        int candy=0;
        for(int i=0;i<ratings.length;i++){
            candy+=Math.max(LTR[i],RTL[i]);
        }
        return candy;
    }
}