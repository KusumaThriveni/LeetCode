class Solution {
public:
    int countPartitions(vector<int>& nums) {
        int c=0;
        for(int i=0;i<nums.size();i++){
            int s1=0,s2=0;
            for(int j=0;j<=i;j++){
                s1=s1+nums[j];
            }
            for(int k=i+1;k<nums.size();k++){
                s2=s2+nums[k];
            }
            if(abs(s2-s1)%2==0){
                c=c+1;
            }
        }
        if(c==0)
        return c;
        else
        return c-1;
    }
};