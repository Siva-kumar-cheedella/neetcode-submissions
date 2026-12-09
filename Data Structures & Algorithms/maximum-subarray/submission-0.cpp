class Solution {
public:
    int maxSubArray(vector<int>& nums) {

        int curSum = 0;
        int maxSum = INT_MIN;
        
        for(int i=0; i<nums.size(); i++){
            curSum+=nums[i];
            if(curSum<=0){
                curSum=0;
                maxSum = max(maxSum, nums[i]);
            }else{
                maxSum = max(maxSum, curSum);
            }
        }

        return maxSum;
    }
};