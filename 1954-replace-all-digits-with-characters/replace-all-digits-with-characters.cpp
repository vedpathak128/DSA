class Solution {
public:
    string replaceDigits(string s) {
        for(int i=0;i<(s.size()/2);i++){
            int a=2*i+1;
            s[a] = char(s[a-1] + (s[a] - '0'));
        }
        return s;
    }
};