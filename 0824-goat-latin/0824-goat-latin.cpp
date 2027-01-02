class Solution {
public:
    string toGoatLatin(string s) {
        stringstream ss(s);
        string token, ans;
        int cnt = 1;
        while(ss >> token){
            char chs = token[0];
            char ch = tolower(token[0]);
            if(ch != 'a' && ch != 'e' && ch != 'i' && ch != 'o' && ch != 'u'){
                token = token.substr(1);
                token += chs;
            }
            token += "ma";
            token += string(cnt, 'a');
            if(!ans.empty()){
                ans += " ";
            }
            ans += token;
            cnt++;
        }
        return ans;
    }
};