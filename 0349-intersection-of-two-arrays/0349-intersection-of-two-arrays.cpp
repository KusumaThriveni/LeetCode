class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        if(nums1.size()>nums2.size()){
            set<int>s1(nums1.begin(),nums1.end());
            set<int>s2(nums2.begin(),nums2.end());
            vector<int>A;
            for(int x:s1){
                if(s2.count(x)){
                    A.push_back(x);
                }
            }
            return A;
        }
        else{
            set<int>s1(nums1.begin(),nums1.end());
            set<int>s2(nums2.begin(),nums2.end());
            vector<int>A;
            for(int x:s2){
                if(s1.count(x)){
                    A.push_back(x);
                }
            }
            return A;
        }
    }
};