#include<bits/stdc++.h>
#include "../../utils.h"
using namespace std;

int subarraysDivByK_old(vector<int>& nums, int k) {
	int n = nums.size();
	vector<int> prefix_array(n, 0); 
	vector<int> suffix_array(n, 0); 
	int ans = 0;

	int prefix = 0;
	for (int i = 0; i < n; i++) {
		if (nums[i] % 5 == 0) ans++;
		if ((prefix + nums[i]) % 5 == 0 ) {
			ans++; 
		}
		prefix = prefix + nums[i];
		prefix_array[i] = prefix;
	}

	int suffix = 0;
	for (int i = n-1; i > 0; i--) {
		suffix = suffix + nums[i];
		suffix_array[i] = suffix;
	}

	printIntVector(prefix_array);
	printIntVector(suffix_array);

	return ans;

}

// Prefix sum remainders
// for negative numbers
// ((sum % k) + k) % k.
int subarraysDivByK(vector<int>& nums, int k) {
	int n = nums.size();
	int ans = 0;
	unordered_map<int, int> freq;
	freq[0] = 1;
	int prefix = 0;
	for (int i = 0; i < n; i++) {
		prefix = prefix + nums[i];
		int remainder = ((prefix % k) + k) % k; // catch of the problem
		ans += freq[remainder];
		freq[remainder]++; 
	}

	return ans;
}

int main() { 
	vector<int> nums = {5};
	int k = 5;
	int ans = subarraysDivByK(nums, k);
	cout << ans << endl;
	return 0;
}