class Solution {
public:
    vector<int> evenOddBit(int n) {
        vector<int> bin;
        int i=0,e=0,o=0;
        while(n){
            bin.push_back(n%2);
            n/=2;
            if(bin[i]==1){
                if(i%2==0)e++;
                else o++;
            }
            i++;
        }
        return {e,o};

    }
};