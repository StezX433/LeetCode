class Solution {
public:
    vector<int> finalPrices(vector<int>& prices) {
        vector<int> ans;
        for (int i = 0 ; i < prices.size()-1 ; i++){
            int j = i + 1;
            bool found = false;
            while (j<prices.size() && found != true){
                if (prices[j]<=prices[i]){
                    ans.push_back(prices[i]-prices[j]);
                    found=true;
                }
                j++;
            }
            if ((ans.size()-1)!=i) ans.push_back(prices[i]);

        }
        
        ans.push_back(prices[prices.size()-1]);
        return ans;
    }
};