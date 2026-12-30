class Solution {
public:
    int beautySum(string s) {
        int n = s.length();
        int ans = 0;

        // Generate all possible substrings
        for (int i = 0; i < n; i++) {
            for (int j = i; j < n; j++) {

                vector<int> freq(26, 0);

                // Count frequency of each character
                for (int k = i; k <= j; k++) {
                    freq[s[k] - 'a']++;
                }

                // Find maximum and minimum frequency
                int maxFreq = 0;
                int minFreq = INT_MAX;

                for (int k = 0; k < 26; k++) {
                    if (freq[k] > 0) {
                        maxFreq = max(maxFreq, freq[k]);
                        minFreq = min(minFreq, freq[k]);
                    }
                }

                // Calculate beauty
                ans += (maxFreq - minFreq);
            }
        }

        return ans;
    }
};