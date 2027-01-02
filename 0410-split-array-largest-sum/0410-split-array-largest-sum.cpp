class Solution {
public:
    bool isPossible(vector<int>& nums, int k, int limit) {
        int count = 1;
        int sum = 0;

        for (int num : nums) {
            if (sum + num <= limit) {
                sum += num;
            }
            else {
                count++;
                sum = num;
            }
        }

        return count <= k;
    }

    int splitArray(vector<int>& nums, int k) {
        int left = *max_element(nums.begin(), nums.end());
        int right = accumulate(nums.begin(), nums.end(), 0);

        int ans = right;

        while (left <= right) {
            int mid = left + (right - left) / 2;

            if (isPossible(nums, k, mid)) {
                ans = mid;
                right = mid - 1;
            }
            else {
                left = mid + 1;
            }
        }

        return ans;
    }
};