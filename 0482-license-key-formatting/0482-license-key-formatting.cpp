class Solution {
public:
    string licenseKeyFormatting(string s, int k) {
        string t;
        for(int i = 0; i < s.size(); i++){
            if(s[i] != '-'){
                t += toupper(s[i]);
            }
        }
        string ans;
        int cnt = 0;
        for(int i = t.size()-1; i >= 0; i--){
            ans += t[i];
            cnt++;

            if(cnt == k && i != 0){
                ans += '-';
                cnt = 0;
            }
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};