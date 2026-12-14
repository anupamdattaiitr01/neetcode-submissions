class Solution {
public:
    bool isPalindrome(string s) {
        int n = s.length();
        int l = 0, r= n-1;
        while (l <= r)
        {
            if (s[l] >= 65 && s[l] <= 90 || s[l] >= 97 && s[l] <= 122 || s[l]>= '0' && s[l] <= '9')
            {
                if (s[l] >= 65 && s[l] <= 90) s[l] += 32;
            }
            // else if (s[l] >= 97 && s[l] <= 122) b = true;
            // else if (s[l]>= '0' && s[l] <= '9') c = true;
            else 
            {
                l++;
                continue;
            }

            if (s[r] >= 65 && s[r] <= 90 || s[r] >= 97 && s[r] <= 122 || s[r]>= '0' && s[r] <= '9' )
            {
                if (s[r] >= 65 && s[r] <= 90) s[r] += 32;
            }
            // else if (s[r] >= 97 && s[r] <= 122) b = true;
            // else if (s[r]>= '0' && s[r] <= '9') c = true;
            else 
            {
                r--;
                continue;
            }

            if (s[l] != s[r]) return false;
            l++;
            r--;

        }

        return true;
    }
};
