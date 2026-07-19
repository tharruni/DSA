#include <bits/stdc++.h>
usingnamespace std;
voidarrangeColorsInOrder(vector<int>&arr){
intn =arr.size();
intlow = 0;
intmid = 0;
inthigh = n-1;
while(mid<= high){
if(arr[mid]== 0){
swap(arr[low],arr[mid]);
low++;
mid++;
}elseif(arr[mid]==1){
mid++;
}else{
swap(arr[mid],arr[high]);
high--;
}
}
}
intmain(){
intn;
cin >>n;
vector<int> arr(n);
for(inti= 0;i < n; i++){
cin>>arr[i];
}
arrangeColorsInOrder(arr);
for(inti= 0;i < n; i++){
cout <<arr[i]<< "";
}
return 0;
}