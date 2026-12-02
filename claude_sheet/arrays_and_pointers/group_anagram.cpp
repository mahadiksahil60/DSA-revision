#include<bits/stdc++.h>
#include "../../utils.h"
using namespace std;

// right approach but wrong implementation
vector<vector<string>> groupAnagrams_old(vector<string>& strs) {
	int n = strs.size(); 
	unordered_map<string, vector<int>> temp; 
	vector<vector<string>> ans; 
	for (int i = 0; i < n; i++) {
		string inter = strs[i];
		sort(inter.begin(), inter.end());
		temp[inter].push_back(i);
	}

	auto it = temp.begin();
	while (it != temp.end()) { 
		vector<int> temp2 = it->second;
		vector<string> temp3;
		for (int i = 0; i < temp2.size(); i++) { 
			temp3.push_back(strs[i]);
		}
		ans.push_back(temp3);
		it++;
	}
	return ans;
	
}

// clean appraoich using the same logic though process ws right1
vector<vector<string>> groupAnagrams(vector<string>& strs) {
	int n = strs.size();
	unordered_map<string, vector<string>> temp; 

	for (string s : strs) {
		string key = s; 
		sort(key.begin(), key.end());
		temp[key].push_back(s);
	}
	vector<vector<string>> ans;
	ans.reserve(temp.size());
	for(auto& p : temp) {
		ans.push_back(p.second);
	}
	return ans;
}

int main() { 
	vector<string> strs = {"eat", "tea", "tan", "ate", "nat", "bat"};
	vector<vector<string>> ans = groupAnagrams(strs);
	print2DString(ans);
	return 0;
}