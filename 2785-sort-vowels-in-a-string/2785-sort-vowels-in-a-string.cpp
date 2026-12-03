class Solution {
public:
    string sortVowels(string s) {
        int n=s.size(); 
        vector<int> upperCase(26, 0) ;
        vector<int> lowerCase(26, 0);
        string ans = "";
        for (int i = 0; i < n; i++) {
            if (s[i] == 'A' || s[i] == 'E' || s[i] == 'I' || s[i] == 'O' ||
                s[i] == 'U') {
                upperCase[s[i] - 'A']++;
                s[i] = '#';
            } else if (s[i] == 'a' || s[i] == 'e' || s[i] == 'i' ||
                       s[i] == 'o' || s[i] == 'u') {
                lowerCase[s[i] - 'a']++;
                s[i] = '#';
            }
        }
        for (int i = 0; i < 26; i++) {
            while (upperCase[i]) {
                ans += 'A' + i;
                upperCase[i]--;
            }
        }
        for (int i = 0; i < 26; i++) {
            while (lowerCase[i]) {
                ans += 'a' + i;
                lowerCase[i]--;
            }
        }
        int ind = 0;
        for (int i = 0; i < n; i++) {
            if (s[i] == '#') {
                s[i] = ans[ind++];
            }
        }
        return s;
    }
};