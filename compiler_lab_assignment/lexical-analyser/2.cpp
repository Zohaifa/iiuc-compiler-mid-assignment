#include <bits/stdc++.h>
using namespace std;


unordered_set<string> keywords = {
    "int", "float", "if", "else", "while", "for", "return", "void",
    "double", "char", "bool", "long", "short", "unsigned", "signed",
    "const", "static", "class", "struct", "break", "continue", "switch",
    "case", "default", "do", "enum", "extern", "inline", "namespace",
    "operator", "private", "protected", "public", "template", "this",
    "throw", "try", "typedef", "typename", "using", "virtual", "volatile",
    "register", "goto", "sizeof", "union", "new", "delete", "true", "false"
};


bool isIdentifier(const string& token) {
    if (token.empty()) return false;
    if (!isalpha(token[0]) && token[0] != '_') return false;
    for (char c : token) {
        if (!isalnum(c) && c != '_') return false;
    }
    return true;
}

int main() {
    string line;
    int identifier_count = 0;

    while (getline(cin, line)) {

        stringstream ss(line);
        string token;

        
        while (ss >> token) {
        
            while (!token.empty() && ispunct(token.back()) && token.back() != '_') {
                token.pop_back();
            }
        
            while (!token.empty() && ispunct(token.front()) && token.front() != '_') {
                token.erase(token.begin());
            }

        
            if (keywords.count(token)) continue;

        
            if (isIdentifier(token)) {
                identifier_count++;
            }
        }
    }

    cout << "Total identifiers found: " << identifier_count << "\n";

    return 0;
}
