class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int left = 0;
        int len = INT_MAX;
        int sum = 0;
        
        for (int right = 0; right < nums.size(); right++) {
            sum += nums[right];
            
            while (sum >= target) { // Shrink as much as possible
                len = min(len, right - left + 1);
                sum -= nums[left];
                left++;
            }
        }
        
        return len == INT_MAX ? 0 : len; // Return 0 if no valid subarray was found
    }
};