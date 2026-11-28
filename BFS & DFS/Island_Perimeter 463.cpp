#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    bool vis[105][105];
    vector<pair<int, int>> dir = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};
    int n, m;
    bool valid(int i, int j)
    {
        if (i < 0 || i >= n || j < 0 || j >= m)
            return false;
        return true;
    }
};
void dfs(int i, int j, vector<vector<int>> &grid, int &ans)
{
    vis[i][j] = true;
    for (auto d : dir)
    {
        int x = i + d.first;
        int y = j + d.second;
        if (!valid(x, y) || grid[x][y] == 0)
            ans++;
        else if (!vis[x][y])
            dfs(x, y, grid, ans);
    }
}
int islandPerimeter(vector<vector<int>> &grid)
{
    n = grid.size();
    m = grid[0].size();
    memset(vis, false, sizeof(vis));
    int ans = 0;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (grid[i][j] == 1 && !vis[i][j])
            {
                dfs(i, j, grid, ans);
            }
        }
    }
    return ans;
}
int main()
{
    Solution sol;
    vector<vector<int>> grid = {{1, 1, 0}, {1, 1, 0}, {0, 0, 0}};
    cout << sol.islandPerimeter(grid) << endl;
    return 0;
}