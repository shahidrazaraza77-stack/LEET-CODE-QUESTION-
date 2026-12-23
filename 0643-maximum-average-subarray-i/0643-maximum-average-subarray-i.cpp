
class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int n = nums.size();
        int sum = 0;
        int maxi = INT_MIN;

        int left = 0;

        for (int i = 0; i < n; i++) {
            sum += nums[i];

            if (i - left + 1 == k) {
                maxi = max(sum, maxi);

                sum -= nums[left];
                left++;
            }
        }

        return (double)maxi / k;
    }
};
