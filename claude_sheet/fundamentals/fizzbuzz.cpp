#include <bits/stdc++.h>
#include "../../utils.h"
using namespace std;

//  NOTE : The order of conditions are important. 
vector<string> fizzBuzz(int n) {
	vector<string> ans; 
	for (int i=1; i<n+1; i++) {
		if (i%3 == 0 && i%5 == 0) {
			ans.push_back("FizzBuzz");
		}
		else if (i%5 == 0) { 
			ans.push_back("Buzz");
		}
		else if (i%3 == 0) {
			ans.push_back("Fizz");
		}
		else { 
			ans.push_back(to_string(i));
		}
	}
	return ans;
}

int main() { 
	int n = 3;
	vector<string> ans = fizzBuzz(n);
	return 0;
}