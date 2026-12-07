
/**
 * // This is the MountainArray's API interface.
 * // class MountainArray {
 * // public:
 * //     int get(int index);
 * //     int length();
 * // };
 */

class Solution {
public:
    int findInMountainArray(int target, MountainArray &mountainArr) {

        int n = mountainArr.length();

        // 1. Find peak
        int low = 0;
        int high = n - 1;

        while (low < high) {
            int mid = low + (high - low) / 2;

            if (mountainArr.get(mid) <
                mountainArr.get(mid + 1)) {
                low = mid + 1;
            }
            else {
                high = mid;
            }
        }

        int peak = low;

        // 2. Search increasing half
        low = 0;
        high = peak;

        while (low <= high) {
            int mid = low + (high - low) / 2;

            int val = mountainArr.get(mid);

            if (val == target)
                return mid;

            else if (val < target)
                low = mid + 1;

            else
                high = mid - 1;
        }

        // 3. Search decreasing half
        low = peak + 1;
        high = n - 1;

        while (low <= high) {
            int mid = low + (high - low) / 2;

            int val = mountainArr.get(mid);

            if (val == target)
                return mid;

            else if (val < target)
                high = mid - 1;

            else
                low = mid + 1;
        }

        return -1;
    }
};
