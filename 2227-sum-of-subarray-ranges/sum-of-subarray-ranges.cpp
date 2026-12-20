class Solution {
public:
    
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();

        long long sumMax = 0, sumMin = 0;

        vector<int> st;
        for (int i = 0; i <= n; i++) {
            while (!st.empty() &&
                   (i == n || nums[st.back()] < nums[i])) {

                int idx = st.back();
                st.pop_back();

                int left = st.empty() ? -1 : st.back();
                int right = i;

                long long count = 1LL * (idx - left) * (right - idx);

                sumMax += count * nums[idx];
            }

            st.push_back(i);
        }

        st.clear();

        for (int i = 0; i <= n; i++) {
            while (!st.empty() &&
                   (i == n || nums[st.back()] > nums[i])) {

                int idx = st.back();
                st.pop_back();

                int left = st.empty() ? -1 : st.back();
                int right = i;

                long long count = 1LL * (idx - left) * (right - idx);

                sumMin += count * nums[idx];
            }

            st.push_back(i);
        }

        return sumMax - sumMin;
    }
};