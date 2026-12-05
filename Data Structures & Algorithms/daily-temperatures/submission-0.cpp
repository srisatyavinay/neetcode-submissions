class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        stack<int> st;
        vector<int> &t = temperatures;

        vector<int> ans (t.size(), 0);

        for (int i = 0; i < t.size(); i++) {
            if (st.empty()) {
                st.push(i);
            }
            else {
                while (!st.empty() && t[st.top()] < t[i]) {
                    ans[st.top()] = i - st.top();
                    st.pop();
                }
                st.push(i);
            }
        }

        return ans;
    }
};
