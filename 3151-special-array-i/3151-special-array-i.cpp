class Solution {
public:
    bool isArraySpecial(vector<int>& nums) {
        if(nums.size()==1)
        return true;
        else{
            int flag=0;
            for(int i=1;i<nums.size();i++){
                if((nums[i-1]%2==0 && nums[i]%2==0) || (nums[i-1]%2!=0 && nums[i]%2!=0)){
                    flag=1;
                    break;
                }
            }
            if(flag==0){
                return true;
            }
            else
            return false;
        }
    }
};