class Solution {
public:
    int secondHighest(string s) {
        int lar = -1;
        int seclar = -1;

        for(int i = 0; i < s.length(); i++) {
            if(isdigit(s[i])) {
                int num = s[i] - '0';

                if(num > lar) {
                    seclar = lar;
                    lar = num;
                }
                else if(num < lar && num > seclar) {
                    seclar = num;
                }
            }
        }

        return seclar;
    }
};