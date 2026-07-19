#include <bits/stdc++.h>
usingnamespace std;
vector<vector<int>>fourSum(vector<int>&arr, inttarget){
intn =arr.size();
sort(arr.begin(),arr.end());
vector<vector<int>>ans;
for(inti =0;i < n; i++){
if(i > 0 &&arr[i]== arr[i-1])continue;
for(intj= i +1;j < n; j++){
if(j >i + 1 &&arr[j]== arr[j-1])continue;
intleft= j+ 1;
intright= n-1;
while(left < right){
if(left >j + 1&& arr[left]==arr[left-1]){
left++;
continue;
}
longlongsum=(longlong)arr[left]+ arr[right];
longlongx =(longlong)target-arr[i]-arr[j];
if(sum==x){
ans.push_back({arr[i],arr[j],arr[left],arr[right]});
left++;
right--;
}elseif(sum < x){
left++;

} else {
right--;
}
}
}
}
return ans;
}
int main() {
int n, target;
cin >> n;
vector<int> arr(n);
for (int i = 0; i < n; i++) {
cin >> arr[i];
}
cin >> target;
vector<vector<int>> ans = fourSum(arr, target);
for (auto& q : ans) {
for (int x : q) cout << x << " ";
cout << "\n";
}
return 0;
}