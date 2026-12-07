class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int> up;
        for (int t = 0; t < k; t++) {
         up = nums;

        for(int  i = 0 ;i< n;i++){
            if(i> 0 && nums[i] > nums[i-1]){
                up[i]++;
            }
            if( i< n-1 && nums[i] <= nums[i + 1]){
                up[i]--;
            }
        }
        nums = up;
        }
        return up; 

        
    }
};