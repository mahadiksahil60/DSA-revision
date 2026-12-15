#include "utils.h"


void printStringVector(vector<string>& ans)  {
	for (string s : ans ) { 
		cout << s << " "; 
	}
	cout << endl;
} 

void print2DInt(const vector<vector<int>>& vec) {
    for (const auto& row : vec) {
        for (int val : row) {
            cout << val << " ";
        }
        cout << "\n";
    }
}

// Print a 2D vector of strings
void print2DString(const vector<vector<string>>& vec) {
    for (const auto& row : vec) {
        for (const string& val : row) {
            cout << val << " ";
        }
        cout << "\n";
    }
}

void printIntVector(vector<int>& ans) { 
	for (int x : ans) { 
		cout << x << " ";
	}
	cout << endl; 
}
