#include <bits/stdc++.h>
using namespace std;

int main() {
    
    map<pair<string,char>, string> dfa;
    dfa[{"A",'a'}] = "B";
    dfa[{"A",'b'}] = "C";
    dfa[{"B",'a'}] = "B";
    dfa[{"B",'b'}] = "C";
    

    string start_state = "A";
    set<string> final_states = {"C"};

    string s;
    cin >> s;

    string current = start_state;
    for(char c : s) {
        if(dfa.find({current, c}) != dfa.end())
            current = dfa[{current, c}];
        else {
            current = ""; 
            break;
        }
    }

    if(final_states.count(current))
        cout << "yes\n";
    else
        cout << "no\n";

    return 0;
}
