#include <bits/stdc++.h>
usingnamespace std;
vector<vector<int>>pascalsTriangle(intn){
if(n ==1)return{{1}};
if(n ==2)return{{1,},{1, 1}};
vector<vector<int>>ans={{1},{1, 1}};
vector<int> prev ={1, 1};
for(inti =3;i <=n;i++){
vector<int>cur(i);
cur[0]=1;
cur[i-1]= 1;
for(intj= 1; j <=i-2;j++){
cur[j]= prev[j]+ prev[j-1];
}
ans.push_back(cur);
prev = cur;
}
returnans;
}
intmain(){
intn;
cin>>n;
vector<vector<int>>ans= pascalsTriangle(n);
for(auto&row: ans){
for(intx: row){
cout<< x<<"";
}
cout <<"\n";
}

return 0;
}