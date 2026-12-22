class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26, 0);
        for(char ch : s)
            freq[ch -'a']++;
        vector<int>v;

        for(int f: freq){
            if(f>0) v.push_back(f);
        }
        sort(v.begin(), v.end());

        int deletion = 0;
        int distinct = v.size();

        for(int i=0; i<distinct - k; i++){
            deletion += v[i];
        }
        return deletion;
    }
};