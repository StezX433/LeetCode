class Solution {
public:
    int numOfSubarrays(vector<int>& arr, int k, int threshold) {
        int avg = 0;
        for (int i = 0 ; i < k ; i++){
            avg += arr[i];
        }
        int count = 0;
        if (avg/k >=threshold){
            count++;
        }
        for (int j = k ; j < arr.size() ; j++){
            avg -= arr[j-k];
            avg += arr[j];
            if (avg/k >=threshold){
            count++;
            }
        }
        return count;
        
    }
};