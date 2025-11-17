#include <bits/stdc++.h>
using namespace std;

bool isKeyword(const string& word) {
    static unordered_set<string> keywords = {"int", "float", "if", "else"};
    return keywords.count(word);
}

bool isOperator(char c) {
    return c == '+' || c == '-' || c == '*' || c == '/' || c == '=';
}

int main() {
    string line;
    cout << "Enter code line: ";
    getline(cin, line);

    istringstream iss(line);
    string token;
    while (iss >> token) {        
        size_t i = 0;
        while (i < token.size()) {
            if (isOperator(token[i])) {
                cout << "Operator: " << token[i] << "\n";
                i++;
            } else if (isalnum(token[i]) || token[i] == '_') {
                size_t start = i;
                while (i < token.size() && (isalnum(token[i]) || token[i] == '_')) i++;
                string word = token.substr(start, i - start);
                if (isKeyword(word))
                    cout << "Keyword: " << word << "\n";
                else if (all_of(word.begin(), word.end(), ::isdigit))
                    cout << "Number: " << word << "\n";
                else
                    cout << "Identifier: " << word << "\n";
            } else {
                i++;
            }
        }
    }

    return 0;
}
