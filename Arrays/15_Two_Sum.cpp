#include <bits/stdc++.h>
usingnamespace std;
vector<int>twoSum(vector<int>&arr, intk){
intn=arr.size();
map<int, int> m;
for(inti =0;i < n; i++){
intx= k-arr[i];
if(m.find(x)!=m.end()){
return{m[x],i};
} else{
m[arr[i]]= i;
}
}
return{-1,-1};
}
intmain(){
intn, k;
cin>>n;
vector<int> arr(n);
for(inti =0; i< n; i++){
cin >>arr[i];
}
cin>>k;
autox = twoSum(arr,k);
cout<< x[0]<< ""<<x[1];
return0;
}