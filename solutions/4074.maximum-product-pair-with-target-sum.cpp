class Solution {
public:
    vector<int> maxProductPair(vector<int>& nums, int target) {
        int left = 0, n = nums.size(), mul = INT_MIN;
        vector<int> ans = {-1, -1};
        for (int left = 0; left < n; left++) {
            for (int right = left + 1; right < n; right++) {

                if (nums[left] + nums[right] == target &&
                    nums[left] != nums[right]) {

                    int product = nums[left] * nums[right];

                    if (product > mul) {
                        mul = product;

                        if (nums[left] > nums[right]) {
                            ans = {left, right};
                        } else {
                            ans = {right, left};
                        }
                    }
                }
            }
        }

        return ans;
    }
};
