class Solution {
public:
    bool validDigit(int n, int x) {
        int flag=0;
        while(n>=10)
        {
            int tmp=n%10;
            if(tmp==x)flag=1;
            n=n/10;
        }
        if(n!=x && flag==1)return true;
        return false;
    }
};