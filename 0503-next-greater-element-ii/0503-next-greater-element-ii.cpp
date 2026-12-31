class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        vector<int>nums2;
        nums2.insert(nums2.end(), nums.begin(), nums.end());
        nums2.insert(nums2.end(), nums.begin(), nums.end());
        vector<int>ans(nums2.size(),-1);
        vector<int>ans2(nums.size(),-1);
        stack<int>st ;

        for(int i =0 ;i<nums2.size();i++)
        {
            while(!st.empty() && nums2[i]>nums2[st.top()])
            {
                int m = st.top();
                st.pop();
                ans[m] = nums2[i];
            }
            st.push(i);
        }
        for(int i = 0 ;i<nums.size();i++)
        {
            ans2[i] = ans[i];
        }

        return ans2;

    }
};