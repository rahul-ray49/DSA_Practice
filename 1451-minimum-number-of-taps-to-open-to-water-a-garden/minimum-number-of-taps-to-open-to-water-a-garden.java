class Solution {
    public int minTaps(int n, int[] ranges) {
        int[] arr=new int[n+1];
        for(int i=0;i<ranges.length;i++){
            int left=Math.max(0,i-ranges[i]);
            int right=Math.min(n,i+ranges[i]);
            arr[left]=Math.max(arr[left],right);
        }
        int taps=0;
        int maxEnd=0;
        int currEnd=0;
        for(int i=0;i<arr.length;i++){
            if(i>maxEnd) return -1;
            if(i>currEnd){
                currEnd=maxEnd;
                taps++;
            }
            maxEnd=Math.max(maxEnd,arr[i]);
        }
        return taps;
    }
}