#include <bits/stdc++.h>
using namespace std;

int main() {
    list<string> l;
    string s;
    while (cin >> s) 
    {
        if (s == "end") break;
        l.push_back(s);
    }
    auto current_pos = l.end(); 
    int n;
    cin >> n;
    while (n--) 
    {
        string command;
        cin >> command;
        if (command == "visit") {
            string v;
            cin >> v;
            bool found = false;
            for (auto it = l.begin(); it != l.end(); it++) 
            {
                if (*it == v) {
                    cout << v << endl;    
                    current_pos = it;     
                    found = true;
                    break;                
                }
            }
            if (!found)
            {
                cout << "Not Available" << endl;
            }
        }
        else if (command == "next") 
        {
            if (current_pos == l.end() || next(current_pos) == l.end()) 
            {
                cout << "Not Available" << endl;
            }
             else 
            {
                current_pos = next(current_pos);
                cout << *current_pos << endl;
            }
        }
        else if (command == "prev")
         {
            if (current_pos == l.end() || current_pos == l.begin())
            {
                cout << "Not Available" << endl;
            }
            else 
            {
                current_pos = prev(current_pos);
                cout << *current_pos << endl;
            }
        }
    }

    return 0;
}
