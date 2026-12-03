class Solution {
public:
    int compress(vector<char>& chars) {
        string ans = "";
        int n = chars.size();
        for(int i = 0 ; i < n ;){
            char ch = chars[i];
            int cnt = 0;
            while(i < n && chars[i]==ch){
                cnt++;
                i++;
            }
            ans+= ch;
            if(cnt > 1){
                ans+= to_string(cnt);
            }
        }
        for(int i = 0 ; i < ans.size();i++){
            chars[i] = ans[i];
        }
        return ans.size();
    }
};