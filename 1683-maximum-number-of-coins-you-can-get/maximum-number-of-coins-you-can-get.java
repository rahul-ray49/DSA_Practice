class Solution {
    public int maxCoins(int[] piles) {
        int i=0;
        int j=piles.length-2;
        int k=piles.length-1;
        Arrays.sort(piles);
        int ans=0;
        while(i<j){
            ans=ans+piles[j];
            ++i;
            j=j-2;
            k=k-2;
        }
        return ans;
    }
}