class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int left = 0;
        int sum = 0;
        for (int i = 0; i < k ; i++){
            sum+=nums[i];
        }
        double maxs =(double)sum/k;
        for (int right = k ; right < nums.size() ; right++){
            sum-=nums[right-k];
            sum+=nums[right];
            maxs = max(maxs,(double)sum/k);
        }
        return maxs;
    }
};