class Solution {
public:
    int cntt(int num)
    {
        int cnt=0;
        while(num>0)
        {
            cnt++;
            num=num/10;
        }
        return cnt;
    }
    int findNumbers(vector<int>& nums) {
        int cnt=0;
        for(int i:nums)
        {
            if(cntt(i)%2==0)cnt++;
        }
        return cnt;
    }
};