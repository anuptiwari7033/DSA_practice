class Solution {
public:
bool is_string(int i,int j,string &s){
  if(i==j){
    return true;
  }
  while(i<j){
    if(s[i]!=s[j]){
      return false;
    }
    i++;
    j--;
  }
  return true;
}
void solve(string &s,vector<string>&v, vector<vector<string>>&v2,int i,int n){
  if(i>=n){
    v2.push_back(v);
    return;
  }
  for(int ind=i;i<n;i++){
    string t=s.substr(ind,i-ind+1);
    if(is_string(ind,i,s)){
      v.push_back(t);
        solve(s,v,v2,i+1,n); 
        v.pop_back();
    }
  }
}
    vector<vector<string>> partition(string s) {
      int n=s.size();
      vector<string>v;
      vector<vector<string>>v2;
      solve(s,v,v2,0,n); 
      return v2; 
    }
};