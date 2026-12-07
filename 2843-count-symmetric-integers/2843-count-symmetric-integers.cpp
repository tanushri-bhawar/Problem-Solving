class Solution {
public:

    int is_same(string s)
    {
        int sum1=0,sum2=0;
        int i=0;
        while(i<s.length())
        {
            if(i>=(s.length()/2))sum1+=s[i]-'0';
            else sum2+=s[i]-'0';
            i++;
        }
        if(sum1==sum2)return 1;
        return 0;
    }

    int countSymmetricIntegers(int low, int high) {
        string s="";
        int ans=0;
        for(int i=low;i<=high;i++)
        {
            s=to_string(i);
            if(s.length()%2!=0)continue;

            if(is_same(s))ans++;
        }
        return ans;
    }
};