class Solution {
    public int maximumScore(int[] nums, int k) {
        int i=k;
        int j=k;
        int ans=nums[k];
        int minEle=nums[k];
        while(i>0||j<nums.length-1){
            int a=(i==0) ? 0:nums[i-1];
            int b=(j==nums.length-1) ? 0 : nums[j+1];
            if(i!=0&&a>=b){
                  --i;
                  minEle=Math.min(minEle,a);
                  ans=Math.max(ans,minEle*(j-i+1));
            }
            else{
                if(j!=nums.length-1&&b>=a){
                    ++j;
                    minEle=Math.min(minEle,b);
                    ans=Math.max(ans,minEle*(j-i+1));
                }
            }
        }
        return ans;
    }
}