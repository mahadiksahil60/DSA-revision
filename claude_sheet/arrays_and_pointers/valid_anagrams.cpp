#include<bits/stdc++.h>
using namespace std; 


// time complexity is O(nlogn) 
bool isAnagram_old(string s, string t) {
	if (s.length() != t.length()) return false;
	sort(s.begin(), s.end());	
	sort(t.begin(), t.end());	
	int i = 0; 
	int j = 0;
	while (i < s.length() && j < t.length()) { 
		if (s[i] != t[j])  { 
			return false; 
		}
		i++; 
		j++;
	}	
	return true;
}

// Ideal appraoch : 
// Use an array consisting of 26 letters of the alphbets and then add one for each occurence in first and subtract when occurs in other. the remaining array should not contain zero.
bool isAnagram(string s, string t) {
	if (s.length() != t.length()) return false;
	int count[26] = {0};

	for (int i = 0; i<s.length() ; i++) { 
		count[s[i] - 'a']++; 
		count[t[i] - 'a']--; 
	}

	for (int x : count) { 
		if (x != 0) { 
			return false;
		}
	}
	return true;
}

int main () {
	string s = "anagram";
	string t = "nagaram";
	bool ans = isAnagram(s, t);
	cout << ans << endl;
	return 0;
}
