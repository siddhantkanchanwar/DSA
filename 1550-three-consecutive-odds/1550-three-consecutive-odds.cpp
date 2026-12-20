class Solution {
public:
    bool threeConsecutiveOdds(vector<int>& arr) {
        int o=0;
        int ans =0;
        for(int i=0;i<arr.size();i++){
            if(arr[i]%2!=0){
                o++;
            }
            else {
                o=0;}
            ans=max(ans,o);
        }

        if(ans>=3){
            return 1;
        }
        return 0;
    }
};