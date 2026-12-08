class Solution {
public:
    int maxArea(vector<int>& height) {
        int left = 0;
        int right = height.size() - 1;
        int amount = 0;

        while (left < right) {
            int width = right - left;
            if (height[left] > height[right]) {
                amount = max(amount, height[right] * width);
                right--;
            } else {
                amount = max(amount, height[left] * width);
                left++;
            }
        }
        return amount;
    }
};