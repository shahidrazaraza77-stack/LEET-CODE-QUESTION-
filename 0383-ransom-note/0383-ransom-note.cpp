
class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {

        unordered_map<char, int> mp;

        // Count frequency of magazine characters
        for (char ch : magazine) {
            mp[ch]++;
        }

        // Check ransomNote characters
        for (char ch : ransomNote) {

            if (mp[ch] == 0) {
                return false;
            }

            mp[ch]--;
        }

        return true;
    }
};
