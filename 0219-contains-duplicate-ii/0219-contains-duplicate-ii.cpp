class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        unordered_map<int,int> seen;
        for (int right = 0 ; right < nums.size() ; right++){
            if (seen.count(nums[right]) && right - seen[nums[right]] <= k){
                return true;
            }
            seen[nums[right]]=right;
        }
        return false;
    }
};