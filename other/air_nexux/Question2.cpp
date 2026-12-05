/*
                بِسْمِ اللهِ الرَّحْمٰنِ الرَّحِيْمِ
    In the name of Allah, the Most Gracious, the Most Merciful.
*/
#include <bits/stdc++.h>

using namespace std;

void solve() {
    
    string s;
    cin >> s;


    stack<char> ss;

    bool sus = true;
    
    for (char c : s) {

        // if starting bracket just push it  nothing else
        if (c == '(' || c == '{' || c == '[') {
            ss.push(c);
        }
        else {
            // if closing and ending bracket just say no and break
            if (ss.empty()) {
                sus = false;
                break;
            }

            // else wise match them all 
            // if matches then just pop else wise not possible and  break
            if (c == ')' && ss.top() == '(') {
                ss.pop();
            }
            else if (c == '}' && ss.top() == '{') {
                ss.pop();
            }
            else if (c == ']' && ss.top() == '[') {
                ss.pop();
            }
            else {
                sus = false;
                break;
            }
        }
    }

    if( sus && ss.empty()){
        cout << "YES" << '\n';
    }else{
        cout << "NO" << '\n';
    }



    
}

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;

    while (t--) {
        solve();
    }



    return 0;
}