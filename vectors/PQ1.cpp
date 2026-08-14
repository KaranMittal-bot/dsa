#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

vector<int> findErrorNums(vector<int>& nums) {
    sort(nums.begin(), nums.end());  // Step 1: sort
    int duplicate = -1, missing = -1;
    int n = nums.size();

    for (int i = 0; i < n; i++) {
        // checking duplicate
        if (i < n-1 && nums[i] == nums[i+1]) {
            duplicate = nums[i];
        }
    }

    // Step 2: Find missing by checking index vs value
    for (int i = 1; i <= n; i++) {
        // using binary search logic manually
        bool found = false;
        for (int j = 0; j < n; j++) {
            if (nums[j] == i) {
                found = true;
                break;
            }
        }
        if (!found) {
            missing = i;
            break;
        }
    }

    return {duplicate, missing};
}

int main() {
    vector<int> nums = {1, 2, 2, 4};
    vector<int> ans = findErrorNums(nums);
    cout << ans[0] << " " << ans[1] << endl;  // Output: 2 3
}