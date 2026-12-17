#include<bits/stdc++.h>
using namespace std; 


// New technique : Using index as markers 
// since the constraint is that the elements in the nums will lie between 1 to n 
// you can do is whatever the current element is mark that index as -ve and if you encounter that the index is already marked -ve it means u have encountered -ve element 
vector<int> findDuplicates(vector<int>& nums) {
	int n = nums.size(); 
	vector<int> ans; 
	
	for (int i = 0; i < n; i++) {
		int abso = abs(nums[i]); 
		if (nums[abso-1] < 0)  {
			ans.push_back(abs(abso)); 
		}
		else { 
			nums[abso-1] = -nums[abso-1];
		}
	}

	return ans;

}

int main() { 
	vector<int> nums = {10,2,5,10,9,1,1,4,3,7};
	vector<int> ans = findDuplicates(nums); 
	for (int x : ans) {
		cout << x << " ";
	}
	cout << endl; 
	return 0; 
}
