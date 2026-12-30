class Solution {
    void solve(vector<int>& v1, set<vector<int>>& v2, vector<int>& candidates,
               int target, int sum, int n, int i) {
        if (sum == target) {
         //sort(v1.begin(),v1.end());
            v2.insert(v1);
            return;
        }
        if (i >= n||sum > target) {
            return;
        }
        // sum=sum+candidates[i];

       
        // if (sum > target) {
        //     return;
        // }
        v1.push_back(candidates[i]);
        solve(v1, v2, candidates, target, sum + candidates[i], n, i + 1);
        // sum=sum+candidates[i];
        v1.pop_back();
        int j=i;
        while(j+1<n&&candidates[j]==candidates[j+1]) j++;
        solve(v1, v2, candidates, target, sum, n, j + 1);
    }
    // void solve(vector<int>& can,int
    // target,set<vector<int>>&v2,vector<int>&v1,int index,int n,int sum){
    //     if(sum>target){
    //         return;
    //     }
    //     if(sum==target){
    //         v2.insert(v1);
    //     }
    //     for(int i=index;i<n;i++){
    //         if(i>index&&can[i]==can[i-1])continue;
    //         sum=sum+can[i];
    //         v1.push_back(can[i]);
    //         solve(can,target,v2,v1,i+1,n,sum);
    //         sum=sum-can[i];
    //         v1.pop_back();
    //     }
    // }
public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        // set<vector<int>>v2;
        // vector<int>v1;
        // int n=candidates.size();
        // int sum=0;
        // sort(candidates.begin(),candidates.end());
        // solve(candidates,target,v2,v1,0,n,sum);
        // vector<vector<int>>a;
        // for(auto x:v2){
        //     a.push_back(x);
        // }
        // return a;
        set<vector<int>> v2;
        vector<int> v1;
        vector<vector<int>> v3;
        // vector<int>v1;
        sort(candidates.begin(),candidates.end());
        int n = candidates.size();
       // int sum = 0;
        solve(v1, v2, candidates, target, 0, n, 0);
        for (auto x : v2) {
            v3.push_back(x);
        }
        return v3;
    }
};