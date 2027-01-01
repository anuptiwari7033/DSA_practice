class Solution {
public:
bool is_safe(int i,int j,int n,vector<vector<char>>&show){
  int a=i;
  int b=j;
  for(int k=0;k<n;k++){
    if(show[k][j]=='Q'&&k!=i) return false;
    //if(show[k][j]=='Q'&&k!=i) return false;
  }
  // for(a=i,b=j;a<n,b<n;a++,b++){
  //   if(show[a][b]=='Q'&&a!=i&&b!=j) return false;
  // }
  for(a=i,b=j;a>=0&&b>=0;a--,b--){
    if(show[a][b]=='Q'&&a!=i&&b!=j) return false;
  }
  for(a=i,b=j;a>=0&&b<n;a--,b++){
    if(show[a][b]=='Q'&&a!=i&&b!=j) return false;
  }
  return true;
}
void solve( vector<vector<char>>&show, vector<vector<string>>&final,vector<string>v,int n,int i){
  if(i>=n){
    final.push_back(v);
    return;
  }
   for(int j=0;j<n;j++){
    if(is_safe(i,j,n,show)){
      show[i][j]='Q';
     // string st="....";
     string st(n,'.');
      st[j]='Q';
      v.push_back(st);
      solve(show,final,v,n,i+1);
      show[i][j]='.';
      v.pop_back();
    }
   }
}
    vector<vector<string>> solveNQueens(int n) {
      vector<vector<char>>show(n,vector<char>(n,'.'));
       vector<vector<string>>final;
       vector<string>v;
      
        solve(show,final,v,n,0);
       return final;
    }
};