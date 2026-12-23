
class Solution {
public:
    int maxVowels(string s, int k) {

        int n = s.size();
        int count = 0;
        int maxi = 0;

        int left = 0;

        for (int i = 0; i < n; i++) {

            // Add current character
            if (s[i] == 'a' || s[i] == 'e' ||
                s[i] == 'i' || s[i] == 'o' ||
                s[i] == 'u') {
                count++;
            }

            // When window size becomes k
            if (i - left + 1 == k) {

                maxi = max(maxi, count);

                // Remove leftmost character
                if (s[left] == 'a' || s[left] == 'e' ||
                    s[left] == 'i' || s[left] == 'o' ||
                    s[left] == 'u') {
                    count--;
                }

                left++;
            }
        }

        return maxi;
    }
};
