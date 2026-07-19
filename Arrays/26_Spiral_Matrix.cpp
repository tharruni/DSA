#include <bits/stdc++.h>
using namespace std;
vector<int> spiralTraversal(vector<vector<int>>& matrix) {
vector<int> ans;
int m = matrix.size();
int n = matrix[0].size();
vector<int> row_delta = {0, 1, 0,-1};
vector<int> col_delta = {1, 0,-1, 0};
int pos = 0;
int row = 0, col = 0;
while ((int)ans.size() != m * n) {
ans.push_back(matrix[row][col]);
matrix[row][col] = 10000;
int next_row = row + row_delta[pos];
int next_col = col + col_delta[pos];
if (next_row >= m || next_row < 0 || next_col >= n || next_col < 0 || matrix[next_row][next_col]
pos = (pos + 1) % 4;
next_row = row + row_delta[pos];
next_col = col + col_delta[pos];
}
row = next_row;
col = next_col;
}

return ans;
}
int main() {
int m, n;
cin >> m >> n;
vector<vector<int>> matrix(m, vector<int>(n));
for (int i = 0; i < m; i++) {
for (int j = 0; j < n; j++) {
cin >> matrix[i][j];
}
}
vector<int> ans = spiralTraversal(matrix);
for (int i = 0; i < (int)ans.size(); i++) {
cout << ans[i] << " ";
}
return 0;
}