class Solution {
public:
double pow(double x,long long n){
    if(n==0) return 1;
    // if(n==1) return n;
    double p = pow(x,n/2);
    return(n%2==0) ? p*p:p*p*x;
}
    double myPow(double x, long long n) {
        if(n<0){
            double ans= pow(x,abs(n));
            return 1/ans;
        }
        else{
            return pow(x,n);
        }
    }
};