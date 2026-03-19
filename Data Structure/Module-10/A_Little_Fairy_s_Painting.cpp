#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> a(n);
    set<int> s;  // distinct colors
    for(int i = 0; i < n; i++) {
        cin >> a[i];
        s.insert(a[i]); // একবারে distinct set তৈরি
    }

    int cnt = s.size(); // distinct color সংখ্যা থেকে শুরু
    while(true) {
        // cnt যদি initial array তে থাকে, সেটাই answer
        for(int i = 0; i < n; i++) {
            if(a[i] == cnt) {
                cout << cnt << "\n";
                return 0;
            }
        }
        cnt++; // next distinct number
    }

    return 0;
}
