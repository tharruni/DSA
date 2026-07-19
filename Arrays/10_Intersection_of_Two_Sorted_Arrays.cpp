#include <bits/stdc++.h>
using namespace std;

vector<int> intersection(vector<int> &a, vector<int> &b) {
    vector<int> ans;

    int i = 0, j = 0;

    while (i < a.size() && j < b.size()) {
        if (a[i] == b[j]) {
            ans.push_back(a[i]);
            i++;
            j++;
        }
        else if (a[i] < b[j]) {
            i++;
        }
        else {
            j++;
        }
    }

    return ans;
}

int main() {
    int n1, n2;
    cin >> n1 >> n2;

    vector<int> a(n1), b(n2);

    for (int i = 0; i < n1; i++)
        cin >> a[i];

    for (int i = 0; i < n2; i++)
        cin >> b[i];

    vector<int> ans = intersection(a, b);

    for (int x : ans)
        cout << x << " ";

    return 0;
}