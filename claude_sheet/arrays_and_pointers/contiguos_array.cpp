#include<bits/stdc++.h> 
using namespace std; 

// One final thing to remember: Always preserve the earliest index for a prefix sum. Your existing if (mapp.find(sum) == mapp.end()) does exactly that.
// consider 0 as -1; store first index of each sum, 
int findMaxLength(vector<int>& nums) {
	int n = nums.size();
	unordered_map<int, int> mapp; 
	mapp[0] = -1;  // important step in prefix sum; 
	int sum = 0; 
	int max_ans = 0; 
	for (int i = 0; i < n; i++) { 
		if (nums[i] == 0) {
			sum += -1; 	
			if (mapp.find(sum) == mapp.end()) { 
				mapp[sum] =  i;
			} else { 
				max_ans = max(max_ans, (i - mapp[sum])); 
			}

		} else { 
			sum += 1; 	
			if (mapp.find(sum) == mapp.end()) { 
				mapp[sum] =  i;
			} else { 
				max_ans = max(max_ans, (i - mapp[sum])); 
			}
		}
	}
	return max_ans; 
}


int main() { 
	vector<int> nums = {0, 1};
	int ans = findMaxLength(nums); 
	cout << "the final ans :" << endl; 
	cout << ans << endl; 
	return 0;
}
