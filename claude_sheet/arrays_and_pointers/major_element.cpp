#include<bits/stdc++.h>
using namespace std;

// catch -> need to solve within constant space complexity.
// Boyear - Moore voting algorithm for finding a major elements whose occurence is more than n/2.
int majorityElement(vector<int>& nums) {
	int n = nums.size();
	int candidate = 0; 
	int votes = 0; 
	int count = 0;
	for (int i=0; i<nums.size(); i++) { 
		if (votes == 0) {
			candidate = nums[i];
		}else { 
			if (nums[i] == candidate) {
				votes++;
			}else {
				votes--;
			}
		}
	}

	// checking the candidate count
	for (int x : nums) { 
		if (x == candidate) { 
			count++;
		}
	}

	if (count > n/2) {
		return candidate;
	}

	return -1; 
	
}

int main() { 
	vector<int> nums = {3, 2, 3};
	int ans = majorityElement(nums);
	cout << ans << endl;
	return 0;
}