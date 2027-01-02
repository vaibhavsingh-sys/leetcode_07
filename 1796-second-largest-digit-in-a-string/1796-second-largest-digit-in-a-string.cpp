class Solution {
public:
    int secondHighest(string s) {
        unordered_set<int> st;

        for(char ch : s) {
            if(isdigit(ch)) {
                st.insert(ch - '0');
            }
        }

        int maxi1 = -1, maxi2 = -1;

        for(int x : st) {
            if(x > maxi1) {
                maxi2 = maxi1;
                maxi1 = x;
            }
            else if(x > maxi2) {
                maxi2 = x;
            }
        }

        return maxi2;
    }
};