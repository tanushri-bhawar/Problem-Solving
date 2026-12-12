class Solution {
public:
    bool canAliceWin(vector<int>& nums) {
        int sumS=0;
        int sumD=0;
        for(int i:nums)
        {
            if(i>=10)sumD+=i;
            else sumS+=i;
        }
        if(sumS != sumD)return true;
        else return false;
    }
};