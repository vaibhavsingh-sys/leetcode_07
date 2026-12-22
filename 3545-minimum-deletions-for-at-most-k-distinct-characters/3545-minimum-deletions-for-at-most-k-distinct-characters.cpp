class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> mp;

        for(int i = 0; i < s.size(); i++){
            mp[s[i]]++;
        }

        int cnt = mp.size();

        if(cnt <= k){
            return 0;
        }

        vector<int> vec;

        for(auto &p : mp){
            vec.push_back(p.second);
        }

        sort(vec.begin(), vec.end());

        int ans = 0;

        for(int i = 0; i < cnt-k; i++){
            ans += vec[i];
        }

        return ans;
    }
};