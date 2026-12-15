class Solution {
public:
    int characterReplacement(string s, int k) {
        int n = s.length();
        vector <int> freq (26);
        int ans = 0;
        int lo = 0;
        for (int i =0;i<n;i++)
        {
            freq [s[i]-'A']++;
            int mx_freq = 0;
            for (auto it: freq) mx_freq = max (mx_freq, it);
            int ln = i -lo+1;
            while (ln - mx_freq >k)
            {
                freq [s[lo]-'A']--;
                for (auto it: freq) mx_freq = max (mx_freq, it);
                lo++;
                ln = i-lo+1;
            }
            ans = max (ans, ln);
        }

        return ans;
    }
};
