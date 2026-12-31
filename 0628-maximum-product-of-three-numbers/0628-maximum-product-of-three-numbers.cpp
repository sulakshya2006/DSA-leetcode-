class Solution {
public:
    int maximumProduct(vector<int>& nums) {
        int n=nums.size();
        sort(nums.begin(),nums.end());
        int r1= nums[n-1]*nums[n-2]*nums[n-3];
        int r2=nums[0]*nums[1]*nums[n-1];
        return max(r1,r2);
    }
};