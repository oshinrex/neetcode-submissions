class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        int count = nums.size();
        vector<int> res(count * 2);

        for (int i = 0; i < count; i++) {
            res[i] = nums[i];
            res[i + count] = nums[i];
        }

        return res;
    }
};