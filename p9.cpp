#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    vector<int> v;
    cout << "Enter " << n << " numbers: " << endl;

    for (int i = 0; i < n; i++) {
        int num;
        cin >> num;
        if (num > 0) {
            v.push_back(num);
        }
    }

    sort(v.begin(), v.end());

    cout << "Output: ";
    for (int i = 0; i < v.size(); i++) {
        cout << v[i] << " ";
    }
    cout << endl;

    return 0;
}
