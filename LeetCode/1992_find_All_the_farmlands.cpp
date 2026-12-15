//Graph

class Solution {
public:
    vector<int> explore(int i, int j, int rows, int cols,
                        vector<vector<int>>& visited,
                        vector<vector<int>>& land) {
        visited[i][j] = 1;
        int maxRow = i;
        int maxCol = j;

        if (i + 1 < rows && land[i + 1][j] && !visited[i + 1][j]) {
            vector<int> temp = explore(i + 1, j, rows, cols, visited, land);
            maxRow = max(maxRow, temp[0]);
            maxCol = max(maxCol, temp[1]);
        }
        if (j + 1 < cols && land[i][j + 1] && !visited[i][j + 1]) {
            vector<int> temp = explore(i, j + 1, rows, cols, visited, land);
            maxRow = max(maxRow, temp[0]);
            maxCol = max(maxCol, temp[1]);
        }

        return {maxRow,maxCol};
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>> ans;
        int rows = land.size();
        int cols = land[0].size();
        vector<vector<int>> visited(rows, vector<int>(cols, 0));
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                if (land[i][j] == 1 && visited[i][j] != 1) {
                    vector<int> temp;
                    temp.push_back(i);
                    temp.push_back(j);
                    vector<int> temp2 =
                        explore(i, j, rows, cols, visited, land);
                    temp.push_back(temp2[0]);
                    temp.push_back(temp2[1]);

                    ans.push_back(temp);
                }
            }
        }

        return ans;
    }
};


// since its rectangle directly find maxRow and maxCol for each group


class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size(), n = land[0].size();
        vector<vector<int>> ans;

        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {

                if(land[i][j] == 1) {
                    int r = i, c = j;

                    // Find bottom row
                    while(r < m && land[r][j] == 1)
                        r++;

                    // Find rightmost column
                    while(c < n && land[i][c] == 1)
                        c++;

                    ans.push_back({i, j, r-1, c-1});

                    // Mark entire farmland as visited
                    for(int x = i; x < r; x++) {
                        for(int y = j; y < c; y++) {
                            land[x][y] = 0;
                        }
                    }
                }
            }
        }

        return ans;
    }
};