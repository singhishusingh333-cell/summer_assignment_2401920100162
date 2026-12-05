
class Solution {
public:
    int smallestAbsent(vector<int>& nums) {

        unordered_set<int> st;
        long long sum = 0;

        for(int x : nums) {
            sum += x;
            st.insert(x);
        }

        int ans = 1;

        while(ans * (long long)nums.size() <= sum || st.count(ans)) {
            ans++;
        }

        return ans;
    }
};
