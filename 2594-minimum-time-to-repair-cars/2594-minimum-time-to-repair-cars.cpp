
class Solution {
public:

    bool canRepair(vector<int>& ranks, int cars, long long time) {

        long long total = 0;

        for(int r : ranks) {

            long long repaired = sqrt((long double)time / r);

            total += repaired;

            if(total >= cars) {
                return true;
            }
        }

        return false;
    }

    long long repairCars(vector<int>& ranks, int cars) {

        int minRank = *min_element(ranks.begin(), ranks.end());

        long long low = 1;
        long long high = 1LL * minRank * cars * cars;

        while(low < high) {

            long long mid = low + (high - low) / 2;

            if(canRepair(ranks, cars, mid)) {
                high = mid;
            }
            else {
                low = mid + 1;
            }
        }

        return low;
    }
};
