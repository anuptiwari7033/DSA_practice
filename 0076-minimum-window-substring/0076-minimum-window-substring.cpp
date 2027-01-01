class Solution {
public:
    string minWindow(string s, string t) {
       int n=t.size();
       int m=s.size();
       string p="";
       if(n>m){
        return p;
       }
    //    if(n==m&&s!=t){
    //     return p;
    //    }
       unordered_map<char,int>mp1;
       unordered_map<char,int>mp2;
       int mt=INT_MAX;
       int a=0;
       int j=0;
       set<char>my;
       for(int i=0;i<n;i++){
        mp1[t[i]]++;
       } 
       int sz=mp1.size();
       for(int i=0;i<m;i++){
         mp2[s[i]]++;

         if(mp2[s[i]]==mp1[s[i]]){
            my.insert(s[i]);
         }
          if(mp1.find(s[i])!=mp1.end()){
            while(mp2[s[j]]>mp1[s[j]]&&my.size()==sz){
                mp2[s[j]]--;
                j++;
            }
          }
          if(my.size()==sz){
            if(i-j+1<mt){
           mt=min(mt,i-j+1);
           mt=i-j+1;
           a=j;
            }
          }
       }
       if(mt==INT_MAX){
        return p;
       }
       return s.substr(a,mt);
    }
};