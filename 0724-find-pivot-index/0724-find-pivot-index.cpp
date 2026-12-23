class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int n=nums.size();
        int totalsum=0;
        int leftsum=0;
        for(int i=0;i<n;i++){
            totalsum+=nums[i];
        }
        for(int j=0;j<n;j++){
            int rightsum=totalsum-leftsum-nums[j];

            if(leftsum==rightsum)return j;
            leftsum+=nums[j];

        }
        return -1;
    }
};