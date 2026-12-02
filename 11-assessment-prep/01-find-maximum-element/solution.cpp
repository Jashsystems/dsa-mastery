
#include <iostream>
#include <vector>
using namespace std;

int findMaximum(const vector<int>& arr) {
    int maximum = arr[0];

    for (int i = 1; i < arr.size(); i++) {
        if (arr[i] > maximum) {
            maximum = arr[i];
        }
    }

    return maximum;
}

int main() {
    vector<int> arr = {3, 9, 2, 7, 5};

    cout << "Maximum element: " << findMaximum(arr) << '\n';

    return 0;
}
