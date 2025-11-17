#include <bits/stdc++.h>

using namespace std;

int main(){
    string current_state = "q0";
    map<pair<string, char>, string> dfa;
    dfa[{"q0", 'a'}] = "q0";
    dfa[{"q0", 'b'}] = "q1";
    dfa[{"q1", 'a'}] = "q0";
    dfa[{"q1", 'b'}] = "q2";
    dfa[{"q2", 'a'}] = "q2";
    dfa[{"q2", 'b'}] = "q2";

    vector<string> final_state = {"q0", "q1"};

    string s;
    cin >> s;
    for(char c : s){
        current_state = dfa[{current_state, c}];
    }
    bool result = false;
    for(string m : final_state){
        if(m == current_state) result = true;
    }
    if(result) cout << "yes" << endl;
    else cout << "no" << endl;
    return 0;
}