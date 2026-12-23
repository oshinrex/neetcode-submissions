class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int count = 1;
        int res = nums[0];

        for (int i = 1; i < nums.size(); i++) {
            if (res == nums[i]) {
                count += 1;
            } else if (count == 1) {
                res = nums[i];
            } else {
                count -= 1;
            }
        }

        return res;   
    }
};