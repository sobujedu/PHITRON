#include <bits/stdc++.h>
using namespace std;

int main() {
    stack<string> st;

    string s = "hello";
    st.push(s);   // string copy হয়ে stack এ যাবে

    cout << st.top(); // hello
}
