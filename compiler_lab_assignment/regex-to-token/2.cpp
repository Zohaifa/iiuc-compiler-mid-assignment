#include <bits/stdc++.h>
using namespace std;

bool isValidInteger(const string& s) {
    if (s.empty()) return false;

    int start = 0;

    if (s[0] == '-') {
        if (s.size() == 1) return false; 
        start = 1;
    }

    for (int i = start; i < s.size(); i++) {
        if (!isdigit(s[i])) return false;
    }

    return true;
}

int main() {
    vector<string> testCases = {"12", "0034", "-45", "abc"};

    for (const string& s : testCases) {
        cout << s << ": ";
        if (isValidInteger(s))
            cout << "Valid integer\n";
        else
            cout << "Invalid integer\n";
    }

    return 0;
}
