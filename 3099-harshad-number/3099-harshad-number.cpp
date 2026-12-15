class Solution {
public:
    int sumOfTheDigitsOfHarshadNumber(int x) {
        int sum=0;
        int tmp=x;
        while(x)
        {
            int n=x%10;
            sum=sum+n;
            x=x/10;
        }
        if(tmp%sum==0)return sum;
        else return -1;
    }
};