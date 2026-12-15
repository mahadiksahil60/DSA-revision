#include<bits/stdc++.h> 
#include "../../utils.h"
using namespace std; 

vector<int> topKFrequent(vector<int>& nums, int k) {
	int n = nums.size(); 
	unordered_map<int, int> freq; 
	for (int x : nums) {
		freq[x]++; 	
	}

	vector<vector<int>> buckets(n+1); 
	for (const auto& p : freq) {
		buckets[p.second].push_back(p.first);
	}

	vector<int> ans;  
	for (int i = buckets.size() - 1; i >= 0; i--) {
		for (int x : buckets[i]) {  
			ans.push_back(x); 
			if (ans.size() == k) {
				return ans; 
			}
		} 
	}
	return ans; 

}

int main() { 
	vector<int> nums = {1, 1, 1, 2, 2, 3};
	int k = 2;
	vector<int> ans = topKFrequent(nums, k); 
	printIntVector(ans); 
	return 0;
}
