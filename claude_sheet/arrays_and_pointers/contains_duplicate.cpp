#include<bits/stdc++.h>
using namespace std;


bool containsDuplicate(vector<int>& nums) {
	unordered_set<int> ans; 
	for (int x : nums) { 
		if (ans.find(x) != ans.end()) { 
			return true;
		}
		ans.insert(x);
	}
	return false;	
}

int main () { 
	vector<int> nums = {1, 2, 3, 1};
	bool ans = containsDuplicate(nums);
	cout << ans << endl;
	return 0;
}
