class Solution {
public:
    
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> pos;
        for (int i = 0 ; i < nums.size() ; i++){
            pos[nums[i]]=i;
        }    
        for (auto c : operations){
            int last = c[0];
            int first  = c[1];

            int idx = pos[last];
            nums[idx]=first;
            pos[first] = idx;
        }
        return nums;
    }
};