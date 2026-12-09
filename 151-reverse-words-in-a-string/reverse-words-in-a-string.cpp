class Solution {
public:
    string reverseWords(string s) {
        stringstream SS(s);
        string word , ans = "";
        while(SS >> word){
            if(!ans.empty()){
                ans = word + " " + ans;
            }else{
                ans += word;
            }
        }
        return ans;
    }
};