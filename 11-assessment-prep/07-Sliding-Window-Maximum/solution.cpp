
#include <bits/stdc++.h>
using namespace std;

vector<int> maxSlidingWindow(const vector<int>& nums, int k) {
    int n = nums.size();
    deque<int> dq;
    vector<int> result;
    result.reserve(n - k + 1);

    for (int i = 0; i < n; ++i) {

        // Remove indices outside the current window.
        while (!dq.empty() && dq.front() <= i - k) {
            dq.pop_front();
        }

        // Remove dominated candidates.
        while (!dq.empty() && nums[dq.back()] <= nums[i]) {
            dq.pop_back();
        }

        dq.push_back(i);

        // A complete window now exists.
        if (i >= k - 1) {
            result.push_back(nums[dq.front()]);
        }
    }

    return result;
}

int main() {
    vector<int> nums = {1, 3, -1, -3, 5, 3, 6, 7};
    int k = 3;

    vector<int> ans = maxSlidingWindow(nums, k);

    for (int x : ans) {
        cout << x << " ";
    }
    cout << '\n';
}
