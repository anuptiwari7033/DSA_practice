class Solution {
     void solve(vector<int>& nums,int i, vector<int> &v1,set<vector<int>>& myset,int n){
        if(i>=n){
            myset.insert(v1);
            return;
        }
        v1.push_back(nums[i]);
        solve(nums,i+1,v1,myset,n);
        v1.pop_back();
        solve(nums,i+1,v1,myset,n);

    }
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(),nums.end());
      int n=nums.size();
      vector<int>v1;
      set<vector<int>>myset;
      vector<vector<int>>v2;
      solve(nums,0,v1,myset,n); 
      for(auto x:myset){
        v2.push_back(x);
      } 
      return v2;   
    }
};