class Solution {
public:
    bool isThere(vector<char>& track, char s) {
        for (int i = 0; i < track.size(); i++) {
            if (track[i] == s)
                return true;
        }
        track.push_back(s);
        return false;
    }
    int lengthOfLongestSubstring(string s) {
        int n = s.size();
        int length = 0;
        int maxLength = 0;
        vector<char> track;
        int i = 0;
        while (i < n) {
            int j = i;
            while (j < n) {
                if (!(isThere(track, s[j]))) {
                    length++;
                    j++;
                } else {
                    maxLength = max(maxLength, length);
                    length = 0;
                    track.clear();
                    break;
                }
            }
            if (j == n)
                break;
            i++;
        }
        maxLength = max(maxLength, length);
        return maxLength;
    }
};