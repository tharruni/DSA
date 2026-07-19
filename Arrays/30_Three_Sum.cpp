#include <bits/stdc++.h>
usingnamespace std;
vector<vector<int>>threeSum(vector<int>& arr){
intn =arr.size();
sort(arr.begin(),arr.end());
vector<vector<int>>ans;
for(inti =0;i < n; i++){
if(i > 0 &&arr[i]== arr[i-1])continue;
intj= i +1;
intk= n-1;
while(j< k){
if(j !=i +1 &&arr[j] == arr[j-1]){
j++;
continue;
}
intsum= arr[i]+ arr[j]+ arr[k];
if(sum== 0){
ans.push_back({arr[i], arr[j], arr[k]});
j++;
k--;
}elseif(sum< 0){
j++;
}else{
k--;
}
}

}
return ans;
}
int main() {
int n;
cin >> n;
vector<int> arr(n);
for (int i = 0; i < n; i++) {
cin >> arr[i];
}
vector<vector<int>> ans = threeSum(arr);
for (auto& t : ans) {
for (int x : t) cout << x << " ";
cout << "\n";
}
return 0;
}