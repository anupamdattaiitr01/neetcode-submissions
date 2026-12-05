class Solution {
public:
    int trap(vector<int>& height) {
        stack <int> st;
        int ans=0;

        for(int i=0;i<height.size();i++){
            while(st.size()>0 && height[st.top()]<=height[i]){
                int k=st.top();
                st.pop();
                if(st.size()>0){
                    ans+=(min(height[i],height[st.top()])-height[k])*(i-st.top()-1);

                }
            }
            st.push(i);
        }

        return ans;
    }
};
