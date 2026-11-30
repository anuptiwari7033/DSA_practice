class Solution {
public:
bool solve(vector<int>&v,int rate,int h){
    int sum=0;
    int t=1;
      for(int i=0;i<v.size();i++){
        sum+=v[i];
        if(sum>rate){
          t+=1;
          sum=v[i];
        }
        // if(t>h){
        //   return false;
        // }

            }
           if(t>h){
                      return false;
                        }
                 else{
                  return true;
                 }               
             //return true;
}
    int shipWithinDays(vector<int>& weights, int days) {
        int n=weights.size();
        int ans=0;
        int low=*max_element(weights.begin(),weights.end());
         int high=accumulate(weights.begin(),weights.end(),0);
         while(low<=high){
           int mid=low+(high-low)/2;
            if(solve(weights,mid,days)){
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