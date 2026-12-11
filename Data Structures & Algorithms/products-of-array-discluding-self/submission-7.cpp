class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector <int> ans(n);
        vector <int> suf (n);
        int p =1 ;
        for (int i =n-1;i>=0;i--)
        {
            p *= nums[i];
            suf[i] = p;
        }

        int tmp =1;
        for (int i =0;i<n;i++)
        {
            if (i ==0) ans[i] = suf[i+1];
            else if (i == n-1) ans[i] = tmp;
            else 
            {
                ans[i] = tmp* suf[i+1];
            }
            tmp *= nums[i];
        }

        return ans;
    }
};
