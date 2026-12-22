class Solution {
public:
    int numJewelsInStones(string jewels, string stones) {
        int s=0;
        for(int i=0;i<jewels.size();i++){
            s=s+count(stones.begin(),stones.end(),jewels[i]);
        }
        return s;
    }
};