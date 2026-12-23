class Solution {
public:
    long long appealSum(string s) {
        long long ans = 0 ;
        int n = s.size();
        vector<int>last(256,-1);
        for(int i = 0; i < n; i++) {

            int prev = last[s[i]];

            long long left = i - prev;
            long long right = n - i;

            ans += left * right;

            last[s[i]] = i;
        }
        return ans ;
    }
};