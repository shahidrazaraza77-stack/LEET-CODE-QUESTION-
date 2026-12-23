
class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {

        int left = 0;
        int zeros = 0;
        int maxi = 0;

        for (int right = 0; right < nums.size(); right++) {

            // Count zeros
            if (nums[right] == 0) {
                zeros++;
            }

            // Shrink window if zeros exceed k
            while (zeros > k) {

                if (nums[left] == 0) {
                    zeros--;
                }

                left++;
            }

            // Update maximum length
            maxi = max(maxi, right - left + 1);
        }

        return maxi;
    }
};
