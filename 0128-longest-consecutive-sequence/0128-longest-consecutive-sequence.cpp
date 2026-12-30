class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
       int n=nums.size();
       if(n==0){
        return 0;
       }
      sort(nums.begin(),nums.end());
      int m=0;
      int result=1;
      for(int i=1;i<n;i++){
     if(nums[i]-nums[i-1]==0){
      continue;
     }
      else if(nums[i]-nums[i-1]==1){
          result++;
       }
       else{
        m=max(m,result);
        result=1;
       }
      } 
      return max(result,m);
    }
};