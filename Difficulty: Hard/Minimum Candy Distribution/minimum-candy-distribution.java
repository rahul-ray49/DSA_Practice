class Solution {
    public int minCandy(int arr[]) {
        // code here
        int candy=0;
        int[]LTR=new int[arr.length];
        int[]RTL=new int[arr.length];
        Arrays.fill(LTR,1);
        Arrays.fill(RTL,1);
        for(int i=0;i<arr.length;i++){
            if(i==0) continue;
            if(arr[i]>arr[i-1]){
                LTR[i]=LTR[i-1]+1;
            }
            
        }
        for(int i=arr.length-1;i>=0;i--){
            if(i==arr.length-1) continue;
            if(arr[i]>arr[i+1]){
                RTL[i]=RTL[i+1]+1;
            }
        }
        for(int i=0;i<arr.length;i++){
            candy+=Math.max(LTR[i],RTL[i]);
        }
        return candy;
    }
}
