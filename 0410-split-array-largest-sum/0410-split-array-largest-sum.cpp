class Solution {
public:
bool solve(vector<int>&nums,int rate,int k){
  int sum=0;
  int count=1;
  for(auto x:nums){
    if(sum+x<=rate){
      sum+=x;
    }
    else{
      sum=x;
      count++;
    }
    if(count>k){
      return false;
    }
  }
  if(count>k){
    return false;
  }
  else{
    return true;
  }
}
    int splitArray(vector<int>& nums, int k) {
        int n=nums.size();
        int low=*max_element(nums.begin(),nums.end());
        int high=accumulate(nums.begin(),nums.end(),0);
        int ans=high;
        while(low<=high){
          int mid=low+(high-low)/2;
          bool p=solve(nums,mid,k);
          if(p){
            ans=mid;
            high=mid-1;
          }
          else{
            low=mid+1;
          }
        }
        return ans;
    }
};