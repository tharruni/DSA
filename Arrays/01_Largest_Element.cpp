#include <bits/stdc++.h>
using namespace std;

int largestElement(vector<int> &arr) {
    int maxi = arr[0];

    for (int i = 1; i < arr.size(); i++) {
        if (arr[i] > maxi)
            maxi = arr[i];
    }

    return maxi;
}

int main() {
    int n;
    cin >> n;

    vector<int> arr(n);

    for (int i = 0; i < n; i++)
        cin >> arr[i];

    cout << "Largest Element = " << largestElement(arr);

    return 0;
}