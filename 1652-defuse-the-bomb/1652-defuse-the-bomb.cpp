class Solution {
public:
    vector<int> decrypt(vector<int>& code, int k) {
        int n = code.size();
        vector<int> res(n, 0);
        
        if (k == 0) {
            return res;
        }
        
        int start = 1, end = k;
        if (k < 0) {
            start = n + k;
            end = n - 1;
        }
        
        int windowSum = 0;
        for (int i = start; i <= end; i++) {
            windowSum += code[i % n];
        }
        
        for (int i = 0; i < n; i++) {
            res[i] = windowSum;
            windowSum -= code[start % n];
            windowSum += code[(end + 1) % n];
            start++;
            end++;
        }
        
        return res;
    }
};