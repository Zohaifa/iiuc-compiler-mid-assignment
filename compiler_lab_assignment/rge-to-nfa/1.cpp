#include <bits/stdc++.h>
using namespace std;

int main() {
    
    map<pair<string,char>, set<string>> nfa;
    nfa[{"q0",'a'}] = {"q1"};
    nfa[{"q1",'b'}] = {"q1"};
    nfa[{"q1",'c'}] = {"q1"};

    string start = "q0";
    set<string> final_states = {"q1"};

    string s;
    cin >> s;

    
    set<string> current = {start};

    for(char c : s) {
        set<string> next;
        for(string state : current) {
            if(nfa.count({state,c})) {
                for(string t : nfa[{state,c}])
                    next.insert(t);
            }
        }
        current = next;
        if(current.empty()) break; 
    }

    bool accepted = false;
    for(string state : current) {
        if(final_states.count(state)) {
            accepted = true;
            break;
        }
    }

    if(accepted) cout << "yes\n";
    else cout << "no\n";

    return 0;
}
