class Solution {
public:
    int maxDepth(string s) {
        stack<int> st;
        int ans=0;
        int count=0;
        for(char ch:s){
            if(ch=='('){
                st.push(ch);
                count++;
            }
            else if(ch==')') {
                st.pop();
                ans=max(ans,count);
                count--;
            }
        }       
        return ans; 
    }
};