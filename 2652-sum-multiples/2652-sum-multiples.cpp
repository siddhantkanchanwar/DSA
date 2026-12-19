class Solution {
public:
    int sumOfMultiples(int n) {
        vector<int> v;
        for(int i=1;i<=n;i++){
            if(i%3==0 || i%5==0 || i%7==0){
                v.push_back(i);
            }
        }
        int sum =0;
        for(auto x:v){
            sum+=x;
        }
        return sum;
    }
};