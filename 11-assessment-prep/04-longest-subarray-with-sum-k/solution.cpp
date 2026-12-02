
#include <iostream>
#include <vector>
#include <unordered_map>
#include <algorithm>
using namespace std;

int longestSubarrayWithSumK(const vector<int>& nums, int k) {
    unordered_map<long long, int> firstOccurrence;

    long long prefixSum = 0;
    int maxLength = 0;

    for (int i = 0; i < nums.size(); i++) {
        prefixSum += nums[i];

        if (prefixSum == k) {
            maxLength = i + 1;
        }

        long long required = prefixSum - k;

        if (firstOccurrence.find(required) != firstOccurrence.end()) {
            int length = i - firstOccurrence[required];
            maxLength = max(maxLength, length);
        }

        if (firstOccurrence.find(prefixSum) == firstOccurrence.end()) {
            firstOccurrence[prefixSum] = i;
        }
    }

    return maxLength;
}

int main() {
    vector<int> nums = {10, 5, 2, 7, 1, 9};
    int k = 15;

    cout << "Longest subarray length: "
         << longestSubarrayWithSumK(nums, k) << '\n';

    return 0;
}
