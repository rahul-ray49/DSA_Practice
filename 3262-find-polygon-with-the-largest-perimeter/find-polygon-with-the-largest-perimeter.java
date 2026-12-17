class Solution {
    public long largestPerimeter(int[] nums) {
        Arrays.sort(nums);
        long prefixSum=nums[0];
        long ans=-1;
        for(int i=1;i<nums.length-1;i++){
            prefixSum+=nums[i];
            if((i+1)<2) continue;
            if(prefixSum>nums[i+1]){
                ans=Math.max(ans,prefixSum+nums[i+1]);
            }

        }
        return ans;

    }
}