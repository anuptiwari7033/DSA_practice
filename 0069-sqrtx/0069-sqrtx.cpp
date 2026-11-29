class Solution {
public:
    int mySqrt(int x) {
        int a=0;
        int b=x;
        int ans=-1;
        // int m=a+(b-a)/2;
        while(a<=b){
        int m=a+(b-a)/2;
        if(1LL*m*m==x){
          return m;
        }
        else if(1LL*m*m>x){
            b=m-1;
        }
        else{
            ans=m;
            a=m+1;
        }
        //  m=a+(b-a)/2;
        }
        return ans;
    }
};