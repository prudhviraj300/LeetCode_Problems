class Solution {
public:

    void dfs(int i, int j, int m, int n, int &b, int &r, vector<vector<int>>& land) {
        land[i][j] = 0;

        if(i == b){
            r = max(r, j);
        }
        if(i > b){
            b = i;
            r = j;
        }

        // if((i - 1) >= 0 && land[i - 1][j] == 1){
            
        //     dfs(i - 1, j, m, n, b, r, land);
        // }

        // if((j - 1) >= 0 && land[i][j - 1] == 1){
        //     dfs(i, j - 1, m, n, b, r, land);
        // }

        if((i + 1) < m && land[i + 1][j] == 1){
            
            dfs(i + 1, j, m, n, b, r, land);
        }

        if((j + 1) < n && land[i][j + 1] == 1){
            
            dfs(i, j + 1, m, n, b, r, land);
        }

        return;

    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>> res;
        int m = land.size();
        int n = land[0].size();

        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {
                if(land[i][j] == 1){
                    vector<int> farm;
                    farm.push_back(i);
                    farm.push_back(j);
                    int b = i;
                    int r = j;
                    
                    dfs(i, j, m, n, b, r, land);
                    farm.push_back(b);
                    farm.push_back(r);

                    res.push_back(farm);
                    
                }
            }

        }

        return res;

    }
};