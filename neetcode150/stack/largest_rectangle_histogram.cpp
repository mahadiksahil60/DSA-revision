#include <bits/stdc++.h>
using namespace std;

// Need to find the largest rectangle formed in the bar graph
// Width is constant - 1
// Intuition - Use Stack to store area of the bars. PUsh a area and only push another if prev is lesser than it.
// Approach 1 : Using brutal force
int largestRectangleArea_old(vector<int> &heights)
{
    int n = heights.size();
    int max_area = 0;
    stack<int> s;
    for (int i = 0; i < n; i++)
    {
        for (int j = i; j < n; j++)
        {
            int height = min(heights[i], heights[j]);
            int area = height * (j - i);
            max_area = max(max_area, area);
        }
    }
    return max_area;
}

void min_push(stack<int>& s, stack<int>& minStack, int value) {
    s.push(value);

    if (minStack.empty() || value <= minStack.top()) {
        minStack.push(value);
    }
}   


void min_pop(stack<int> s, stack<int> minStack) {
    // popping from minStack 
    if (s.empty() || minStack.empty()) return; 
    if (s.top() == minStack.top()) { 
        minStack.pop();
    }

    s.pop(); // vector function to remove last element. 
}

// Approach 2 : Need to reduce the repetitive iterations.
// for the area of the area we need to track the before and after element of the 
int largestRectangleArea(vector<int> &heights)
{
    int n = heights.size();
    stack<int> s;
    stack<int> minStack;
    int i = 0; 
    int max_area = 0;  
    int area = 0; 
    int starting_point = 0;
    while (i < n) { 
        int area = 0; 
        if (s.empty()) { 
           min_push(s, minStack, heights[i]); 
           area = heights[i];
           cout << "Area : " << area << endl;
        }else { 
            int area = minStack.top() * s.size(); 

       }

        i++; 
    } 

    return s.top();  

}

// need to push area into the stack. 
// if the new area is less dont do if its greater pop up the prev and insert new area. 
int main()
{
    vector<int> heights = {2, 1, 5, 6, 2, 3};
    int ans = largestRectangleArea(heights);
    cout << "ans : " << ans << endl;
}