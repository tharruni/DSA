#include <bits/stdc++.h>
usingnamespace std;
vector<int>getDominants(vector<int>&arr){
intn =arr.size();
vector<int> dominants;
intmaximum = INT_MIN;
for(inti =n-1; i >=0;--i) {
if(arr[i]>= maximum){
dominants.push_back(arr[i]);
maximum = arr[i];
}
}
reverse(dominants.begin(),dominants.end());
return dominants;
}
intmain(){
intn;
cin >>n;
vector<int> arr(n);
for(inti= 0;i < n; i++){
cin>>arr[i];
}
vector<int> ans= getDominants(arr);
for(inti= 0;i <(int)ans.size();i++){
cout <<ans[i]<< "";
}
return 0;
}