#include <bits/stdc++.h>
usingnamespace std;
intcountSubarrays(vector<int>&arr, inttarget){
unordered_map<int, int>m;
intn= arr.size();
intsum =0;
intcount= 0;
for(inti =0; i< n; i++){
sum +=arr[i];
if(sum==target){
count++;
}
count+=m[sum-target];
m[sum]++;
}
returncount;
}
intmain(){
intn, target;
cin>>n;
vector<int> arr(n);
for(inti =0;i < n; i++){
cin>> arr[i];
}
cin>>target;
cout <<countSubarrays(arr, target);
return 0;
}