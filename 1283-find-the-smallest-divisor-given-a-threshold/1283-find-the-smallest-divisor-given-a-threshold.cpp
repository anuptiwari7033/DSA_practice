class Solution {
public:
//bool solve(vector<int>&v,int mid,int k){
bool solve(vector<int>& v, int mid, int k) {
          long long total = 0;
                  for (int x : v) {
                              total += (x + mid - 1) / mid;
                                          if (total > k) return false;
                                                  }
                                                          return total <= k;
                                                              }



    int smallestDivisor(vector<int>& nums, int threshold) {
       int n=nums.size();
       int low=1;
       int ans=0;
       int high=*max_element(nums.begin(),nums.end());
       while(low<=high){
        int mid=low+(high-low)/2;
        if(solve(nums,mid,threshold)){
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