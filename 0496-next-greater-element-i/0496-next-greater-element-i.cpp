class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        int n = nums2.size();
        vector<int> ans(n, -1);
        stack<int> st;

        for (int i = 0; i < n; i++) {
            while (!st.empty() && nums2[i] > nums2[st.top()]) {
                int m = st.top();
                st.pop();
                ans[m] = nums2[i];
            }
            st.push(i);
        }

        unordered_map<int, int> mp; 
        for (int i = 0; i < n; i++) {
            mp[nums2[i]] = i;
        }

        vector<int> fin(nums1.size(), -1);
        for (int i = 0; i < nums1.size(); i++) {
            fin[i] = ans[mp[nums1[i]]];
        }

        return fin;
    }
};