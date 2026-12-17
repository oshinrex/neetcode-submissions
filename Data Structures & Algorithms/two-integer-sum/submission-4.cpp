class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> mp = {};

        for (int i = 0; i < nums.size(); i++)
        if (mp.contains(target - nums[i])) {
            vector<int> res = {mp[target - nums[i]], i};
            return res;
        } else {
            mp[nums[i]] = i;
        }

        return {};
    }
};
