class Solution {
public:
    int characterReplacement(string s, int k) {
       int n=s.size();
       unordered_map<char,int>mp;
       int window=0;
       int m=0;
       int j=0;
       int ans=0;
       for(int i=0;i<n;i++){
        mp[s[i]]++;
        m=max(m,mp[s[i]]);
        while((i-j+1)-m>k){
           mp[s[j]]--;
           j++;
        }
        ans=max(ans,i-j+1);
       }
        return ans;
    }
};