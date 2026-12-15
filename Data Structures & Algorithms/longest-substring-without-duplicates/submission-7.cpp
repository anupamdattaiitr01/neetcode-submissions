class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n= s.length();
        if (n==0) return 0;
        unordered_map <char, int> mpp;
        int lo =0;
        int ans =0;
        for (int i =0;i<n;i++)
        {
            if (mpp.find (s[i]) == mpp.end())
            {
                int ln = i -lo+1;
                ans = max (ans, ln);
            }
            else 
            {
                lo = max (lo, mpp[s[i]]+1);
                int ln = i -lo+1;
                ans = max (ans, ln);
            }
            mpp[s[i]]= i;
        }

        return ans;
    }
};
