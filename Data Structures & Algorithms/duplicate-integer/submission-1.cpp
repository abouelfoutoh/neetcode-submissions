class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        bool isDuplicate = false;
        int n = nums.size();

        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {
                if (nums[i] == nums[j]) {
                    isDuplicate = true;
                    break;
                }
            }
            if (isDuplicate) break;
        }

        return isDuplicate;
    }
};