#include <bits/stdc++.h>
usingnamespace std;
inttrapRainwater(vector<int>&arr){
intn =arr.size();
intleft = 0;
intright= n-1;
intleft_max= 0;
intright_max=0;
intwater= 0;
while(left <=right){
if(left_max <=right_max){
if(arr[left]>= left_max){
left_max= arr[left];
}else{
water+=left_max-arr[left];
}
left++;
} else{
if(arr[right]>= right_max){
right_max =arr[right];
}else{
water+=right_max-arr[right];
}
right--;
}
}
returnwater;
}
intmain(){
int n;
cin >> n;
vector<int> arr(n);
for (int i = 0; i < n; i++) {
cin >> arr[i];
}
cout << trapRainwater(arr);
return 0;
}