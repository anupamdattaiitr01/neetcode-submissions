class Solution {
public:
    int maxArea(vector<int>& heights) {
        int n = heights.size();
        int l = 0, r= n-1;
        int ans =0;
        while (l < r)
        {
            // int dst = r -l;
            int tmp = (r-l)* min (heights[l], heights[r]);
            if (tmp > ans) ans = tmp;
            if (heights[l] <= heights[r]) l++;
            else r--;
        }

        return ans;
    }
};
