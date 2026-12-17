#include<bits/stdc++.h>
using namespace std; 

// self solved
int firstMissingPositive(vector<int>& nums) {
	int n = nums.size(); 
	vector<int> ans(n,0); 
	for (int x : nums) { 
		if (x > 0 && x <= n) { 
			ans[x-1] = x;
		}
	}

	for (int i = 0; i < n; i++) {
		if (i+1 != ans[i]) {
			return i+1;
		}
	}

	 return ans[ans.size()-1]+1;
}

int main() { 
	vector<int> nums = {3, 4, -1, 1};
	int ans = firstMissingPositive(nums);
	cout << "the final ans : " << endl; 
	cout << ans << endl; 
	return 0;
}
