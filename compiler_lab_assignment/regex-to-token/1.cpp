#include <bits/stdc++.h>
using namespace std;


bool isValidIdentifier(const string& s) {
    if (s.empty()) return false;

    if (!isalpha(s[0]) && s[0] != '_') return false;

    for (char c : s) {
        if (!isalnum(c) && c != '_') return false;
    }

    return true;
}

int main() {
    vector<string> testCases = {"_temp", "9abc", "value1", "__id"};

    for (const string& s : testCases) {
        cout << s << ": ";
        if (isValidIdentifier(s))
            cout << "Valid identifier\n";
        else
            cout << "Invalid identifier\n";
    }

    return 0;
}
