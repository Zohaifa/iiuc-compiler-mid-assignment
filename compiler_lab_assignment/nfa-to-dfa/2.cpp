#include <bits/stdc++.h>
using namespace std;

int main() {
    
    map<string, map<char, set<string>>> nfa;
    nfa["q0"]['a'] = {"q0","q1"};
    nfa["q0"]['b'] = {"q0"};
    nfa["q1"]['b'] = {"q2"};
    nfa["q2"]['b'] = {"q3"};
    

    string nfa_start = "q0";
    set<string> nfa_final = {"q3"};
    set<char> alphabet = {'a','b'};

    
    map<set<string>, map<char, set<string>>> dfa;
    queue<set<string>> q;
    set<set<string>> visited;

    set<string> start = {nfa_start};
    q.push(start);
    visited.insert(start);

    while(!q.empty()) {
        set<string> curr = q.front(); q.pop();
        for(char c : alphabet) {
            set<string> next;
            for(string state : curr) {
                for(string t : nfa[state][c]) {
                    next.insert(t);
                }
            }
            if(!next.empty() && visited.find(next) == visited.end()) {
                visited.insert(next);
                q.push(next);
            }
            dfa[curr][c] = next;
        }
    }

    
    map<set<string>, string> state_names;
    char name = 'A';
    for(auto st : visited) {
        state_names[st] = string(1, name++);
    }

    
    set<string> dfa_final;
    for(auto st : visited) {
        for(string s : st) {
            if(nfa_final.count(s)) {
                dfa_final.insert(state_names[st]);
                break;
            }
        }
    }

    
    map<pair<string,char>, string> dfa_sim;
    for(auto &[st, trans] : dfa) {
        string from = state_names[st];
        for(auto &[c, next] : trans) {
            if(!next.empty()) dfa_sim[{from,c}] = state_names[next];
        }
    }

    // 6️⃣ Simulate input
    string current_state = state_names[start];
    string s;
    cin >> s;

    for(char c : s) {
        if(dfa_sim.find({current_state, c}) != dfa_sim.end()) {
            current_state = dfa_sim[{current_state, c}];
        } else {
            current_state = ""; 
            break;
        }
    }

    if(dfa_final.count(current_state)) cout << "yes\n";
    else cout << "no\n";

    return 0;
}
