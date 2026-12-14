class Solution {
public:
    bool canAliceWin(vector<int>& nums) {
        int s=0,d=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]<=9){
                s=s+nums[i];
            }
            else
            d=d+nums[i];
        }
        return s!=d;
    }
};