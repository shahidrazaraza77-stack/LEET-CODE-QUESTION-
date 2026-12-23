
class Solution {
public:
    int characterReplacement(string s, int k) {

        vector<int> freq(26, 0);

        int left = 0;
        int maxiFreq = 0;
        int ans = 0;

        for (int right = 0; right < s.size(); right++) {

            // Increase frequency
            freq[s[right] - 'A']++;

            // Find maximum frequency
            maxiFreq = max(maxiFreq, freq[s[right] - 'A']);

            // Shrink invalid window
            while ((right - left + 1) - maxiFreq > k) {

                freq[s[left] - 'A']--;
                left++;
            }

            // Update maximum length
            ans = max(ans, right - left + 1);
        }

        return ans;
    }
};
