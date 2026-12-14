class Solution {
public:
    vector<int> diStringMatch(string s) {
        int n=s.size();
        vector<int> perm;
        int l=0;
        int h=n;
        for(char ch:s){
            if(ch=='I'){
                perm.push_back(l);
                l++;
            }
            else{
                perm.push_back(h);
                h--;
            }
        }
        perm.push_back(l);
        return perm;
    }
};