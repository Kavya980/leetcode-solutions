class Solution {
public:
    void solve(int n, int open, int close, string s,
               vector<string>& ans) {
        if(s.length() == 2*n) {
            ans.push_back(s);
            return;
            }
        if(open<n){
            solve(n, open + 1, close, s + '(', ans);
        }
        if(close<open){
            solve(n,open,close+1,s+')',ans);
        }
    }

    vector<string> generateParenthesis(int n) {
        int open=0;
        int close=0;
        string s="";
        vector<string> ans;
        solve(n,open,close,s,ans);
        return ans;
    }
};