#include <bits/stdc++.h>
using namespace std;

void leftRotateByK(vector<int> &arr, int k) {

    int n = arr.size();

    k = k % n;

    reverse(arr.begin(), arr.begin() + k);
    reverse(arr.begin() + k, arr.end());
    reverse(arr.begin(), arr.end());
}

int main() {

    int n;
    cin >> n;

    vector<int> arr(n);

    for (int i = 0; i < n; i++)
        cin >> arr[i];

    int k;
    cin >> k;

    leftRotateByK(arr, k);

    for (int x : arr)
        cout << x << " ";

    return 0;
}