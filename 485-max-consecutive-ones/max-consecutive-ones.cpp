class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int i = 0;
        int j = 0;
        int max_count = 0;
        int count = 0;
        while(j<nums.size()){
            if(nums[j]==1){
                count++;
                j++;
            }else{
                count = 0;
                i = j+1;
                j++;
            }
            max_count = max(count, max_count);
        }
        return max_count;

    }
};