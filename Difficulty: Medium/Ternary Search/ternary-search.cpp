class Solution {
  public:
    bool ternarySearch(vector<int> &arr, int x) {
        // code here
        int si=0;
        int ei=arr.size()-1;
        while(si<=ei){
            int m1=si+(ei-si)/3;
            int m2=ei-(ei-si)/3;
            if(arr[m1]==x||arr[m2]==x) return true;
            if(x<arr[m1]){
                ei=m1-1;
            }
            else{
                if(x>arr[m2]){
                    si=m2+1;
                }
                else{
                    si=m1+1;
                    ei=m2-1;
                }
            }
        }
        return false;
    }
};