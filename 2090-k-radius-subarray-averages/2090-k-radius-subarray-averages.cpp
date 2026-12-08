class Solution {
public:
    vector<int> getAverages(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int> avgs(n, -1);
        
        int windowSize = 2 * k + 1;
        if (n < windowSize) {
            return avgs;
        }
        
        // Use long long to avoid signed integer overflow on large inputs
        long long windowSum = 0;
        for (int i = 0; i < windowSize; i++) {
            windowSum += nums[i];
        }
        
        // The center of the first window [0 ... 2k] is index k
        avgs[k] = windowSum / windowSize;
        
        // Slide the window across the rest of the array
        for (int i = windowSize; i < n; i++) {
            windowSum += nums[i] - nums[i - windowSize];
            avgs[i - k] = windowSum / windowSize;
        }
        
        return avgs;
    }
};