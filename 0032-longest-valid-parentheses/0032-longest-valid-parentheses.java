class Solution {
    public int longestValidParentheses(String s) {
        Stack<Integer> st=new Stack<>();
        int count=0;
        st.push(-1);
        for(int i=0;i<s.length();i++){
            char ch=s.charAt(i);
            if(ch=='('){
                st.push(i);
            }
            else {
                 if(!st.isEmpty()){
                    st.pop();
                 }
                 if(!st.isEmpty()){
                    int t=st.peek();
                    count=Math.max((i-t),count);
                 }
                 else{
                    st.push(i);
                 }
            }
        }
       
        return count;
    }
}