class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size();
        set<char>st;
        int i = 0, j = 0;
        int max_str = 0;

        while(j<n){
            if(st.find(s[j])== st.end()){
                st.insert(s[j]);
                max_str = max(max_str, j-i+1);
                j++;
            }
            else{
                st.erase(s[i]);
                i++;
            }

        }
        return max_str;
    }
};