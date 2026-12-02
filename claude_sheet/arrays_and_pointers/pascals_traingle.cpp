#include<bits/stdc++.h>
#include "../../utils.h"
using namespace std;

vector<vector<int>> generate(int numRows) {
	vector<vector<int>> ans; 
	vector<int> prevRow;
	ans.push_back({1});
	if (numRows <= 1) return ans; 
	ans.push_back({1, 1});
	prevRow = {1, 1};
	if (numRows <= 2) return ans; 
	for (int i = 3; i <= numRows; i++) {
		vector<int> new_vector(i, 0);
		new_vector[0] = 1; 
		new_vector[new_vector.size() - 1] = 1; 
		for (int i=1; i < new_vector.size() - 1; i++) {
			int element_to_be_added = prevRow[i-1] + prevRow[i];
			new_vector[i] = element_to_be_added;
		}
		prevRow = new_vector;
		ans.push_back(new_vector);
	}
	return ans;
}

int main() { 
	int numRows = 1;
	vector<vector<int>> ans = generate(numRows);
	print2DIntVector(ans);
	return 0;
}