#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.length();

        int maxLength = 0;
        int left = 0;
        unordered_map<char,int>mp;

        for(int right=0; right<n; right++){
            char ch = s[right];
            if(mp.find(ch) != mp.end()){
                left = max(left, mp[ch]+1);
            }
            mp[ch] = right;
            maxLength = max(maxLength, right - left + 1);
        }
        return maxLength;
    }
};