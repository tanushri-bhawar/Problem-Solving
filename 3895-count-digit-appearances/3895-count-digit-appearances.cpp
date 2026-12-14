class Solution {
public:
    int countDigitOccurrences(vector<int>& nums, int digit) {
        int cnt=0;
        for(int i:nums)
        {
            while(i)
            {
                int tmp=i%10;
                i/=10;
                if(tmp==digit)cnt++;
            }
        }
        return cnt;
    }
};