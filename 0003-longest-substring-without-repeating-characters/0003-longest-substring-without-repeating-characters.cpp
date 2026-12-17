class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size();
        vector<int> track(256, 0) ;
        int left = 0;
        int right = 0;
        int maxLength = 0;
        while (right < n) {
            if (track[s[right]] == 0) {
                track[s[right]]++;
                right++;
            } else {
                maxLength = max(maxLength, right - left);
                while (track[s[right]]) {
                    track[s[left]]--;
                    left++;
                }
            }
        }
        return max(maxLength, right - left);
    }
};