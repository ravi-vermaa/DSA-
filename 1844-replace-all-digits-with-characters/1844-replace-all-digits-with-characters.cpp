class Solution {
public:
    string replaceDigits(string s) {
        
        for(int i=1;i<s.size();i++){
            if(isdigit(s[i])){
                int n=s[i]-'0';
                int c=s[i-1];
                s[i]=char(c+n);
            }
        }
        return s;
    }
};