class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> rep = {};

        for (int n : nums) {
            if (rep.contains(n)) {
                return true;
            } else {
                rep.insert(n);
            }
        }

        return false;
    }
};