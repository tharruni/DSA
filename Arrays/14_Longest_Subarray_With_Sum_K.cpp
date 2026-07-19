#include <bits/stdc++.h>
using namespace std;

int longestSubarrayWithSumK(vector<int> &arr, int k) {

    unordered_map<long long, int> mp;

    long long sum = 0;
    int maxLen = 0;

    for (int i = 0; i < arr.size(); i++) {

        sum += arr[i];

        if (sum == k)
            maxLen = i + 1;

        if (mp.find(sum - k) != mp.end()) {
            maxLen = max(maxLen, i - mp[sum - k]);
        }

        if (mp.find(sum) == mp.end())
            mp[sum] = i;
    }

    return maxLen;
}

int main() {
    int n;
    cin >> n;

    vector<int> arr(n);

    for (int i = 0; i < n; i++)
        cin >> arr[i];

    int k;
    cin >> k;

    cout << longestSubarrayWithSumK(arr, k);

    return 0;
}