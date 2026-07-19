#include <bits/stdc++.h>
using namespace std;

void moveZeros(vector<int> &arr) {

    int i = 0;

    for (int j = 0; j < arr.size(); j++) {

        if (arr[j] != 0) {
            swap(arr[i], arr[j]);
            i++;
        }
    }
}

int main() {

    int n;
    cin >> n;

    vector<int> arr(n);

    for (int i = 0; i < n; i++)
        cin >> arr[i];

    moveZeros(arr);

    for (int x : arr)
        cout << x << " ";

    return 0;
}