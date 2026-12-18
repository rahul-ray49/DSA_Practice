class Solution {
    public String reverseParentheses(String s) {
        Deque<Character>st=new ArrayDeque<>();
        for(int i=0;i<s.length();i++){
            if(s.charAt(i)!=')'){
                st.push(s.charAt(i));
            }
            else{
                String str="";
                while(!st.isEmpty()&&st.peek()!='('){
                  str=str+st.peek();
                  st.pop();
                }
                st.pop();
                for(int j=0;j<str.length();j++){
                    st.push(str.charAt(j));
                }
            }
        }
       String ans="";
       while(!st.isEmpty()){
        ans=st.peek()+ans;;
        st.pop();
       }

       return ans;
    }
}