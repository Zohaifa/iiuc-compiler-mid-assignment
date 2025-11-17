#include <bits/stdc++.h>
using namespace std;


set<int> epsilon_closure(set<int> states, map<int, set<int>> epsilon) {
    set<int> closure = states;
    stack<int> st;
    for (int s : states) st.push(s);

    while (!st.empty()) {
        int curr = st.top(); st.pop();
        for (int next : epsilon[curr]) {
            if (closure.find(next) == closure.end()) {
                closure.insert(next);
                st.push(next);
            }
        }
    }
    return closure;
}

int main() {
    
    map<pair<int,char>, set<int>> nfa;
    map<int,set<int>> epsilon;

    
    epsilon[0] = {1};
    epsilon[1] = {2};
    nfa[{2,'a'}] = {3};
    epsilon[3] = {2,9};

    
    epsilon[0].insert(4);
    nfa[{4,'b'}] = {5};
    epsilon[5] = {6,7};
    nfa[{6,'a'}] = {8};
    nfa[{7,'b'}] = {8};
    epsilon[8] = {9};

    int start = 0;
    set<int> final_states = {9};

    string s;
    cin >> s;

    set<int> current = epsilon_closure({start}, epsilon);

    for (char c : s) {
        set<int> next;
        for (int state : current) {
            if (nfa.count({state,c})) {
                for (int t : nfa[{state,c}])
                    next.insert(t);
            }
        }
        current = epsilon_closure(next, epsilon);
    }

    bool accepted = false;
    for (int state : current) {
        if (final_states.count(state)) {
            accepted = true;
            break;
        }
    }

    if (accepted) cout << "yes\n";
    else cout << "no\n";

    return 0;
}
