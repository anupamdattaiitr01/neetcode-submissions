class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int n = s1.length();
        int m = s2.length();

        if (n > m) return false;
        vector <int> hash1 (26);
        vector <int> hash2 (26);
        for (int i =0;i<n;i++) 
        {
            hash1[s1[i] -'a']++;
            hash2[s2[i] -'a']++;
        }

        // for (int i=0;i<10;i++)
        // {
        //     cout << hash1[i] << " ";
        // }
        // cout << endl;
        // for (int i=0;i<10;i++)
        // {
        //     cout << hash2[i] << " ";
        // }
        // cout << endl;
        if (hash1 == hash2) return true;
        int lo =0, hi = n;
        while (hi <m)
        {
            hash2[s2[lo]-'a']--;
            lo++;
            hash2[s2[hi] -'a']++;
            hi++;
            if (hash1== hash2) return true;
        }

        return false;
    }
};
