class Solution {
public:
    vector<int> replaceElements(vector<int>& arr) {
        for (int i = 0 ; i < arr.size() ; i++){
            
            int maxs = 0 ;
            for (int j = i+1 ; j < arr.size() ;j++){
                maxs=max(maxs,arr[j]);
            }
            arr[i]=maxs;
            
        }
        arr[arr.size()-1]=-1;
        return arr;
    }
};