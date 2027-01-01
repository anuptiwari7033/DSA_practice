class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
       int n=nums.size();
       int right=0;
       int left=0;
       int count=0;
       int m=0;
       while(right<n){
        if(nums[right]==0){
            count++;
        }
        while(count>k){
            if(nums[left]==0){
            count--;
            }
            left++;
        }
         m=max(m,right-left+1);
        right++;

       } 
       return m;
    }
};