class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long A[nums.size()];
        int j = 0;
        long long total = 0;
        for (int i = 0; i < nums.size(); i++) {
            total = total + nums[i];
        }
        long long s1 = 0, c1 = 0;
        long long s2, c2;
        for (int i = 0; i < nums.size(); i++) {
            s1 = s1 + nums[i];
            c1 = c1 + 1;
            s2 = total - s1;
            c2 = nums.size() - c1;
            long long P = s1 / c1;
            long long Q = (c2 == 0) ? 0 : (s2 / c2);
            A[j++] = abs(P - Q);
        }
        int index = min_element(A, A + j) - A;
        return index;
    }
};
