
class Solution {
public:
    int maxNumberOfBalloons(string text) {

        unordered_map<char, int> mp;

        // Count frequency of each character
        for (int i = 0; i < text.length(); i++) {
            mp[text[i]]++;
        }

        // Calculate maximum balloons
        int ans = min({
            mp['b'],
            mp['a'],
            mp['l'] / 2,
            mp['o'] / 2,
            mp['n']
        });

        return ans;
    }
};
