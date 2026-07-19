#include <bits/stdc++.h>
usingnamespace std;
intmajorityElement(vector<int>&arr){
intn =arr.size();
intmajority = 1;
intleader =arr[0];
for(inti= 1;i < n;++i){
if(majority ==0){
leader = arr[i];
majority =1;
}elseif(arr[i]== leader){
majority++;
}else{
majority--;
}
}
return leader;
}
intmain(){
intn;
cin >>n;
vector<int> arr(n);
for(inti= 0;i < n; i++){
cin>>arr[i];
}
cout <<majorityElement(arr);
return 0;
}