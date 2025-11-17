#include <bits/stdc++.h>

using namespace std;

int main(){
    string current_state = "q0";
    map<pair<string, char>, string> dfa;
    dfa[{"q0", '0'}] = "q1";
    dfa[{"q0", '1'}] = "q0";
    dfa[{"q1", '0'}] = "q1";
    dfa[{"q1", '1'}] = "q2";
    dfa[{"q2", '0'}] = "q1";
    dfa[{"q2", '1'}] = "q0";
    string final_state = "q2";
    string s;
    cin >> s;
    for(char c : s){
        current_state = dfa[{current_state, c}];
    }
    if(current_state == final_state) cout << "yes" << endl;
    else cout << "no" << endl;
    return 0;
}