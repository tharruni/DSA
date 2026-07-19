#include <bits/stdc++.h>
usingnamespace std;
intmaxProduct(vector<int>&arr){
intn =arr.size();
doubleprefix =1;
doublesuffix =1;
doubleans =INT_MIN;
for(inti= 0;i < n; i++){
if(prefix ==0) prefix = 1;
if(suffix ==0) suffix = 1;
prefix =prefix * arr[i];
suffix =suffix * arr[n-i-1];
ans =max(ans, max(prefix, suffix));
}
return(int)ans;
}
intmain(){
intn;
cin>>n;
vector<int> arr(n);
for(inti =0;i < n; i++){
cin>> arr[i];
}
cout<<maxProduct(arr);
return0;
}