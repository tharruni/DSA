#include <bits/stdc++.h>
usingnamespace std;
vector<int>majorityElement(vector<int>&arr){
intn =arr.size();
intleader1 = INT_MIN, leader2 = INT_MIN;
intmajority1 =0, majority2= 0;
for(inti =0;i < n; i++){
if(majority1 ==0 &&arr[i] != leader2){
leader1 = arr[i];
majority1 = 1;
}elseif(majority2 ==0 &&arr[i]!=leader1){
leader2 = arr[i];
majority2 = 1;
}elseif(arr[i]== leader1){
majority1++;
}elseif(arr[i]== leader2){
majority2++;
}else{
majority1--;
majority2--;
}
}
intcount1 =0,count2 = 0;
for(inti= 0;i < n; i++){
if(arr[i]== leader1)count1++;
elseif(arr[i]== leader2)count2++;
}
vector<int> ans;
if(count1 >n / 3) ans.push_back(leader1);
if(count2 >n / 3) ans.push_back(leader2);
returnans;
}
intmain(){

int n;
cin >> n;
vector<int> arr(n);
for (int i = 0; i < n; i++) {
cin >> arr[i];
}
vector<int> ans = majorityElement(arr);
for (int x : ans) {
cout << x << " ";
}
return 0;
}