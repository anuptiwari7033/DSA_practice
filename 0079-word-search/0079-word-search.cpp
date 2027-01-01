class Solution {
public:
bool solve(vector<vector<char>>& board,string word,int i,int j,int l,int n,int m){
    if(i<0||i>=n||j<0||j>=m||board[i][j]!=word[l]){
        return false;
    }
    if(l==word.size()-1){
        return true;
    }
    char t=board[i][j];
    board[i][j]='#';
    int a=solve(board,word,i+1,j,l+1,n,m);
    int b=solve(board,word,i-1,j,l+1,n,m);
    int c=solve(board,word,i,j+1,l+1,n,m);
    int d=solve(board,word,i,j-1,l+1,n,m);
      board[i][j]=t;
    return a||b||c||d;
}
    bool exist(vector<vector<char>>& board, string word) {
        int n=board.size();
        int m=board[0].size();
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
             if(board[i][j]==word[0]){
               bool r=solve(board,word,i,j,0,n,m);
               if(r){
                return true;
               }
             }
            }
        }
        return false;

    }
};