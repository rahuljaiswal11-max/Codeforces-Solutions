class Solution {
public:
    string minWindow(string s, string t) {

        int n = s.size();

        if (s.size() < t.size()) return "";

        int freq[128] = {0};

        for (char c : t) {
            freq[c]++;
        }

        int left = 0;
        int missing = t.size();

        int minLen = INT_MAX;
        int start = 0;

        for (int right = 0; right < n; right++) {

            char c = s[right];

            if (freq[c] > 0) {
                missing--;
            }

            freq[c]--;

            while (missing == 0) {

                if (right - left + 1 < minLen) {
                    minLen = right - left + 1;
                    start = left;
                }

                char ch = s[left];

                freq[ch]++;

                if (freq[ch] > 0) {
                    missing++;
                }

                left++;
            }
        }

        return minLen == INT_MAX
            ? ""
            : s.substr(start, minLen);
    }
};