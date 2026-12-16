class Solution {
    public int eliminateMaximum(int[] dist, int[] speed) {
        float[] time=new float[dist.length];
        for(int i=0;i<dist.length;i++){
            time[i]=(float) dist[i]/speed[i];
        }
        Arrays.sort(time);
        int ans=0;
        int gunLoadTime=0;
        for(int i=0;i<time.length;i++){
            if(time[i]<=gunLoadTime){
                break;
            }
            ans++;
            gunLoadTime++;
        }
        return ans;
    }
}