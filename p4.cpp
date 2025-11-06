#include <iostream>
using namespace std;

int findMax(const int arr[][100], int n, int m) {
    int maxVal = arr[0][0];

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (arr[i][j] > maxVal)
                maxVal = arr[i][j];
        }
    }

    return maxVal;
}

int main() {
    int n, m;
    cout << "Enter number of rows and columns: ";
    cin >> n >> m;

    int arr[100][100];

    cout << "Enter the elements:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> arr[i][j];
        }
    }

    cout << "Maximum element = " << findMax(arr, n, m) << endl;

    return 0;
}
