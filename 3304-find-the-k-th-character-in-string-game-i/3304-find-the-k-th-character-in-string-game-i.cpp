class Solution {
public:
    char kthCharacter(int k) {
        string gen="",word="a";
        while(word.size()<k)
        {
            gen="";
            for(int i=0;i<word.size();i++)
                gen.push_back(char(int(word[i])+1));

            word=word+gen;
            //cout<<word<<" "<<gen<<end;

        }
        return word[k-1];
    }
};