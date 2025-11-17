#include <bits/stdc++.h>
using namespace std;

string removeComments(const string& code) {
    string result;
    bool in_single_comment = false;
    bool in_multi_comment = false;

    int n = (int)code.size();
    for (int i = 0; i < n; i++) {
        if (in_single_comment) {
            if (code[i] == '\n') {
                in_single_comment = false;
                result += code[i];  
            }
        } else if (in_multi_comment) {
            if (code[i] == '*' && i + 1 < n && code[i + 1] == '/') {
                in_multi_comment = false;
                i++;  
            }
            
        } else {
            if (code[i] == '/' && i + 1 < n) {
                if (code[i + 1] == '/') {
                    in_single_comment = true;
                    i++;  
                } else if (code[i + 1] == '*') {
                    in_multi_comment = true;
                    i++;  
                } else {
                    result += code[i];
                }
            } else {
                result += code[i];
            }
        }
    }

    return result;
}

int main() {
    string input_code = R"(

int main() {
    // This is a single line comment
    cout << "Hello World"; /* This is a
    multi-line comment */
    return 0;
}

)";
    string cleaned_code = removeComments(input_code);

    cout << "Original Code:\n" << input_code << "\n\n";
    cout << "Cleaned Code:\n" << cleaned_code << "\n";

    return 0;
}
