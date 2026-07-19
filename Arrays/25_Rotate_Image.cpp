#include <bits/stdc++.h>
usingnamespace std;
vector<vector<int>>rotateGrid(vector<vector<int>>&matrix){
intn =matrix.size();
for(inti= 0;i < n; i++){
for(intj= 0; j <i;j++){
swap(matrix[i][j],matrix[j][i]);
}
}
for(inti =0;i < n; i++){
reverse(matrix[i].begin(),matrix[i].end());
}
returnmatrix;
}
intmain(){
intn;
cin>>n;
vector<vector<int>>grid(n, vector<int>(n));
for(inti =0;i < n; i++){
for(intj= 0; j <n; j++){
cin>>grid[i][j];
}
}
vector<vector<int>>ans= rotateGrid(grid);
for(inti =0; i< n; i++){
for(intj= 0; j <n; j++){
cout<< ans[i][j]<<" ";
}
cout <<"\n";
}
return0;
}