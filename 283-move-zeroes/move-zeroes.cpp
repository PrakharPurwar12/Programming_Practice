class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int low = 0;
        int high = 0;

        for(int i=0; i<nums.size(); i++){
            if(nums[high]!=0){
                swap(nums[low], nums[high]);
                low++;
            }
            high++;
        }
    }
};