class Solution {
public:
    int secondHighest(string s) {
        int smaxi = -1, maxi = -1;
        for (int i = 0; i < s.size(); i++) {
            if (s[i] <= '9') {
                if (s[i] - '0' > maxi) {
                    smaxi = maxi;
                    maxi = s[i] - '0';
                } else if (smaxi < s[i] - '0' && maxi != s[i] - '0') {
                    smaxi = s[i] - '0';
                }
            }
        }
        return smaxi;
    }
};