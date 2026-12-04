class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.length() != t.length()) return false;

        unordered_map<int,int> seen;

        for (auto s1 : s) {
            seen[s1]++;
        }

        for (auto t1 : t) {
            if (seen[t1] <= 0) {
                return false;
            }
            else {
                seen[t1]--;
            }
        }

        return true;
    }
};