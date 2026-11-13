class Solution {
public:
    int balancedString(string s) {
        int cnt['X']{};
        for (char c: s) {
            cnt[c]++;
        }

        int n = s.size(), m = n/4;

        if (cnt['Q'] == m && cnt['W'] == m && cnt['E'] == m && cnt['R'] == m) {
            return 0;
        }

        int left = 0, ans = n;

        for (int right = 0; right < n; right++) {
            cnt[s[right]]--;
            while (cnt['Q'] <= m && cnt['W'] <= m && cnt['E'] <= m && cnt['R'] <= m) {
                ans = min(ans, right - left + 1);
                cnt[s[left]]++;
                left++;
            }
        }
        return ans;
    }
};
