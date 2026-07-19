#include <bits/stdc++.h>
using namespace std;

int singleElement(vector<int> &arr) {
    int xr = 0;

    for (int i = 0; i < arr.size(); i++)
        xr ^= arr[i];

    return xr;
}

int main() {
    int n;
    cin >> n;

    vector<int> arr(n);

    for (int i = 0; i < n; i++)
        cin >> arr[i];

    cout << singleElement(arr);

    return 0;
}