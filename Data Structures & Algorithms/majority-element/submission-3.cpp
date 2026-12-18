class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int candidate = nums[0];
        int count = 1; 

        for (int i = 1; i < nums.size(); i++) {
            if (candidate == nums[i]) {
                count += 1;
            } else if (count == 1) {
                candidate = nums[i];
            } else {
                count -= 1;
            }
        }

        return candidate;
    }
};