class Solution {
public:
int binary(int low,int high,vector<int> &nums,int target){
    int mid = (low+high)/2;
    if(low>high) return -1;
    if(nums[mid]>target){
        return binary(low,mid-1,nums,target);
    }
    else if(nums[mid]<target){
        return binary(mid+1,high,nums,target);
    }
    else return mid;

}
    int search(vector<int>& nums, int target) {
        int n = nums.size();
        return binary(0,n-1,nums,target);

    }
};