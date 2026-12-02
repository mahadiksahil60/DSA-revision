#include<bits/stdc++.h>
#include "../../utils.h"
using namespace std;

// Time Complexity : O(n)
// Space Complexity : O(n)
int pivotIndex_v1(vector<int>& nums) {
        int n = nums.size();
        vector<int> prefix(n, 0);
        vector<int> suffix(n, 0);

        prefix[0] = nums[0];
        for (int i = 1; i < n; i++) {
            prefix[i] = prefix[i - 1] + nums[i];
        }

        suffix[n - 1] = nums[n - 1];
        for (int i = n - 2; i >= 0; i--) {
            suffix[i] = suffix[i + 1] + nums[i];
        }

        for (int i = 0; i < n; i++) {
            int leftSum = (i == 0) ? 0 : prefix[i - 1];
            int rightSum = (i == n - 1) ? 0 : suffix[i + 1];

            if (leftSum == rightSum) {
                return i;
            }
        }

        return -1;
}

// Time Complexity : O(n)
// Space Complexity : O(1) - no extra space
int pivotIndex(vector<int>& nums) {
    int n = nums.size();
    int total = accumulate(nums.begin(), nums.end(), 0);
    int left = 0; 
    for (int i=0;i<n;i++) {
        if (left == total-left) return i;
        left += nums[i];
    }

    return -1;
}

int main() {
    vector<int> nums = {0,0};
    int ans = pivotIndex(nums); 
    cout << ans << endl; 
    return 0; 
}