class Solution {
public:
    int count = 0;
    void func(int sum, vector<int>& nums, int target, int idx) {
        if (sum == target && idx == nums.size()) {
            count++;
        }
        if (idx >= nums.size())
            return;
        func(sum - nums[idx], nums, target, idx + 1);
        func(sum + nums[idx], nums, target, idx + 1);
    }
    int findTargetSumWays(vector<int>& nums, int target) {
        int idx = 0;
        func(0, nums, target, idx);
        return count;
    }
};