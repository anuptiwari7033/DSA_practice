class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
    int n=nums.size();
    unordered_map<int,int>mp;
    mp[0]++;
    int sum=0;
    int count=0;
    // if(k==0){
    //     return count;
    // }
      for(int i=0;i<n;i++){
        sum+=nums[i];
        int p=sum-k;
        if(mp[p]>0){
          count+=mp[p];
         // mp[p];
        }
        mp[sum]++;
      } 
      return count;
    }
};