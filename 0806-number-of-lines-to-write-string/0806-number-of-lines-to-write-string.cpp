class Solution {
public:
    vector<int> numberOfLines(vector<int>& width, string s) {
        int cnt = 1, limit = 0;
        for(int i = 0; i < s.size(); i++){
            int t = s[i]-'a';
            if(limit + width[t] <= 100){
                limit += width[t];
            }else{
                limit = 0;
                limit += width[t];
                cnt++;
            }
        }
        return {cnt, limit};
    }
};