class Solution {
public:
    vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {
        vector<int>ans(2);
        int size=grid[0].size();
        int s=size*size;
        vector<int> mark(s+1,0);
        for(int i=0;i<grid[0].size();i++)
        {
            for(int j=0;j<grid[0].size();j++)
            {
                mark[grid[i][j]]+=1;    
            }
        }
        for(int i=0;i<=s;i++)
        {
            if(mark[i]==2)ans[0]=i;
            if(mark[i]==0)ans[1]=i;
        }
        return ans;
    }
};