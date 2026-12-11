class Solution {
public:
    int comp(char s) {
        if (s == 'I')
            return 1;
        if (s == 'V')
            return 5;
        if (s == 'X')
            return 10;
        if (s == 'L')
            return 50;
        if (s == 'C')
            return 100;
        if (s == 'D')
            return 500;
        if (s == 'M')
            return 1000;
        return -1;
    }
    int romanToInt(string roman) {
        int n = roman.size();
        if (n < 1)
            return 0;
        // unordered_map<char, int> comp = {{'I', 1},   {'V', 5},   {'X', 10},
        //                                  {'L', 50},  {'C', 100}, {'D', 500},
        //                                  {'M', 1000}};
        int integer = 0;
        for (int i = 0; i < n - 1; i++) {
            if (comp(roman[i]) >= comp(roman[i + 1]))
                integer += comp(roman[i]);
            else
                integer -= comp(roman[i]);
        }
        integer += comp(roman[n - 1]);
        return integer;
    }
};