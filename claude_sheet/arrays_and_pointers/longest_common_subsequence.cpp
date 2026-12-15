#include<bits/stdc++.h>
using namespace std; 

// Time complexity - O(n^2)
// Space complexity - O(n)
int longestConsecutive_old(vector<int>& nums) {
	int n = nums.size(); 
	// start counting when sequence starts. 
	unordered_set<int> arr; 
	for (int x:nums) 
	{
		arr.insert(x); 
	}	
	int max_ans = INT_MIN;
	for (int i=0; i<n; i++) {
 		if(arr.find(nums[i] - 1) == arr.end()) { 
			int base = nums[i]; 
			int inner_counter = 1; 
			while(arr.find(nums[i]+inner_counter) != arr.end()) { 
				inner_counter++;
			}	
			max_ans = max(max_ans, inner_counter);
			inner_counter = 1; 
		}
	}
	return max_ans; 
}

// TWO OPTIMIZE TECHNIQUE TO REMEMBER 
// instead of checking for every element check only starting elements nums[i]-1
// iterate over the set instead of entire nums. 
//  
int longestConsecutive(vector<int>& nums) {
	int n = nums.size(); 
	// start counting when sequence starts. 
	unordered_set<int> arr; 
	if (n == 0) return 0; 
	if (n == 1) return 1;
	for (int x:nums) 
	{
		arr.insert(x); 
	}	
	int max_ans = INT_MIN;
	
	for (int x : arr) {
 		if(arr.find(x - 1) == arr.end()) { 
			int inner_counter = 1; 
			while(arr.find(x+inner_counter) != arr.end()) { 
				inner_counter++;
			}	
			max_ans = max(max_ans, inner_counter);
			inner_counter = 1; 
		}
	}
	return max_ans; 
}

int main() {
	vector<int> nums = {100, 4, 200, 1, 3, 2};
	int ans = longestConsecutive(nums); 
	cout << "the ans is : " << endl; 
	cout  << ans << endl; 

}
