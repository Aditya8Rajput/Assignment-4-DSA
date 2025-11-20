
//Assignment 4 Question 4

//Roll no: 1024240145

#include <iostream>
#include <queue>
#include <string>
using namespace std;

void firstNonRepeating(string str) {
    queue<char> q;
    int freq[256] = {0}; 

    for (int i = 0; i < str.length(); i++) {
        char ch = str[i];

        // increase frequency
        freq[(int)ch]++;

        // push into queue
        q.push(ch);

        // remove repeating chars from front
        while (!q.empty() && freq[(int)q.front()] > 1) {
            q.pop();
        }

        // print first non-repeating char
        if (!q.empty())
            cout << q.front() << " ";
        else
            cout << -1 << " ";
    }
    cout << endl;
}

int main() {
    string input = "aabc";   // sample input
    cout << "Input: " << input << endl;
    cout << "Output: ";
    firstNonRepeating(input);
    return 0;
}

