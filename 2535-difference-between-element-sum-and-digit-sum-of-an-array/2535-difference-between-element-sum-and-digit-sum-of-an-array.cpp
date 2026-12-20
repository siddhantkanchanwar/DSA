class Solution {
public:
    int differenceOfSum(vector<int>& nums) {
        int sum=0;
        int digisum=0;
        for(auto x:nums){
            sum+=x;
        }
        for(int i=0;i<nums.size();i++){
            while(nums[i]>0){
                int rem = nums[i]%10;
                digisum+=rem;
                nums[i]= nums[i]/10;
            }
        }
        return abs(digisum-sum);
    }
};