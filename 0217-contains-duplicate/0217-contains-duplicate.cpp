class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_map<int,int> seen;
        for (auto n : nums){
            seen[n]++;
        }
        for (auto ch : seen){
            if (ch.second > 1){
                return true;
            }
        }
        return false;
    }
};