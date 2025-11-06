#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> nums(n);
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }
    vector<int> positives;
    for (int i = 0; i < n; i++) {
        if (nums[i] > 0) {
            positives.push_back(nums[i]);
        }
    }
    for (int i = 0; i < positives.size() - 1; i++) {
        for (int j = 0; j < positives.size() - i - 1; j++) {
            if (positives[j] > positives[j + 1]) {
                int temp = positives[j];
                positives[j] = positives[j + 1];
                positives[j + 1] = temp;
            }
        }
    }
    for (int i = 0; i < positives.size(); i++) {
        cout << positives[i] << " ";
    }
    cout << endl;
    return 0;
}
