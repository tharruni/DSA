#include <bits/stdc++.h>
using namespace std;
int maximizeShareProfit(vector<int> arr) {
int n = arr.size();
int minimum = arr[0];
int max_profit = 0;
for (int i = 1; i < n; i++) {
int profit = arr[i]- minimum;
max_profit = max(max_profit, profit);
minimum = min(minimum, arr[i]);
}
return max_profit;
}
int main() {
int n;
cin >> n;
vector<int> arr(n);
for (int i = 0; i < n; i++) {
cin >> arr[i];
}
cout << maximizeShareProfit(arr);
return 0;
}