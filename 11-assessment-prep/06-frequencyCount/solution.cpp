#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

unordered_map<int, int> frequencyCount(const vector<int>& nums){
    unordered_map<int, int> freq;

    for (int num: nums) {
        freq[num]++;
    }
    return freq;
}

int main() {
    vector<int> nums = {1, 2, 3, 2, 4, 1, 2};

    unordered_map<int, int> freq = frequencyCount(nums);

    for (const auto& entry : freq) {
        cout << entry.first << " -> " << entry.second << '\n';
    }
    return 0;
}