class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> hash(26, 0);
        for (char c : s) {
            hash[c - 'a']++;
        }

        // Collect only non-zero frequencies
        vector<int> freqs;
        for (int count : hash) {
            if (count > 0) {
                freqs.push_back(count);
            }
        }

        int n = freqs.size();
        if (n <= k) return 0;

        sort(freqs.begin(), freqs.end());

        // Delete the (n - k) characters with the lowest frequencies
        int sum = 0;
        int toRemove = n - k;
        for (int i = 0; i < toRemove; i++) {
            sum += freqs[i];
        }

        return sum;
    }
};
