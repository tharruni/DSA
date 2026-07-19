#include <bits/stdc++.h>
usingnamespace std;
intlargestSubarraySum(vector<int>&arr){
intn =arr.size();

int curSum = 0;
int maxSum = INT_MIN;
for (int i = 0; i < n; i++) {
curSum += arr[i];
maxSum = max(maxSum, curSum);
if (curSum < 0) {
curSum = 0;
}
}
return maxSum;
}
int main() {
int n;
cin >> n;
vector<int> arr(n);
for (int i = 0; i < n; i++) {
cin >> arr[i];
}
cout << largestSubarraySum(arr);
return 0;
}