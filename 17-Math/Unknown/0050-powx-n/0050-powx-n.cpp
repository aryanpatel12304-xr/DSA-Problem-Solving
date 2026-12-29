class Solution {
public:
    double helper(double x , long long  n){
        if(n==1){
            return x;
        }
        if(n==0){
            return 1;
        }

        double temp = helper(x , n/2);
        if(n%2==0){
            return temp * temp;
        }
        return x * temp * temp;
    }
    double myPow(double x, int n) {

      long long N = n;
      if(N<0){
        return 1.0 / helper(x , -N);
       
      }

      return helper(x , N);
        // double res = 1.0;

        // bool neg = false;

        // if(n<0){
        //     neg = true;
        //     n = -1 * n;
        // }

        // for(int i = 1 ; i<=n ; i++){
        //     if(neg){
        //        res = res * (1/x); 
        //     }

        //    else{
        //      res = res * x;
        //    }
        // }
        // return res;
    }
};