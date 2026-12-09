class Solution {
public:
    string reverseWords(string s) {
        reverse(s.begin(), s.end());
        int i = 0;
        int left = 0, right = 0;
        int n = s.size();
        while (i < n) {
            while (i < n && s[i] != ' ') {
                s[right++] = s[i++];
            }
            if (left < right) {
                reverse(s.begin() + left, s.begin() + right);
                if(right < n){  
                    s[right] = ' ';
                }
                right++;
                left = right;
            }
            i++;
        }
        s = s.substr(0, right - 1);
        return s;
    }
};