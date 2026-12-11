class Solution {
public:
    int romanToInt(string roman) {
        int n = roman.size();
        if (n < 1)
            return 0;
        unordered_map<char, int> comp = {{'I', 1},   {'V', 5},   {'X', 10},
                                         {'L', 50},  {'C', 100}, {'D', 500},
                                         {'M', 1000}};
        int integer = 0;
        for (int i = 0; i < n - 1; i++) {
            if (comp[roman[i]] >= comp[roman[i + 1]])
                integer += comp[roman[i]];
            else
                integer -= comp[roman[i]];
        }
        integer += comp[roman[n - 1]];
        return integer;
    }
};