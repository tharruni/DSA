#include <bits/stdc++.h>
usingnamespace std;
vector<int>arrayRearrangement(vector<int>&arr){
intn =arr.size();
vector<int> ans(n);
intpos = 0;
intneg = 1;
for(inti= 0;i < n; i++){
if(arr[i]> 0){
ans[pos]=arr[i];
pos +=2;
}else{
ans[neg]=arr[i];
neg +=2;
}
}
return ans;
}
intmain(){
intn;
cin >>n;
vector<int> arr(n);
for(inti= 0;i < n; i++){
cin>>arr[i];
}
vector<int> ans= arrayRearrangement(arr);
for(inti= 0;i < n; i++){
cout <<ans[i]<< "";
}
return 0;
}