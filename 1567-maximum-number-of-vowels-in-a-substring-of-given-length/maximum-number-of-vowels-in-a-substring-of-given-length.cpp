class Solution {
public:
    int maxVowels(string s, int k) {
        int count = 0;
        
        for(int i = 0; i < k; i++){
            if(s[i]=='a' || s[i]=='e' || s[i]=='i' || s[i]=='o' || s[i]=='u'){
                count++;
            }
        }
        int maxCount = count;
        int i=0;
        int j=k;

        while(j< s.length()){
            if(s[j]=='a' || s[j]=='e' || s[j]=='i' || s[j]=='o'|| s[j]=='u') count++;
            if(s[i]=='a' || s[i]=='e' || s[i]=='i' || s[i]=='o'|| s[i]=='u') count--;
            i++;
            j++;

            maxCount = max(count, maxCount);
        }

        return maxCount;
    }
};