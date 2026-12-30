class Solution {
public:
void solve(int n, vector<string>&st,int open,int close,string s){
  
  if(open<close||open>n||close>n){
    return;
  }
  if(s.size()==2*n){
    st.push_back(s);
    return;
  }
  solve(n,st,open+1,close,s+"(");
  solve(n,st,open,close+1,s+")");
}
    vector<string> generateParenthesis(int n) {
        vector<string>st;
        solve(n,st,0,0,"");
        return st;
    }
};