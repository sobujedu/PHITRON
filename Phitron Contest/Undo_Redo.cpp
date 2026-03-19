#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    string tmp;
    char last;
    cin.ignore();
    bool flag = false;   
    while(n--)
    {
       string s;
       getline(cin, s);
       if(s == "UNDO" && !tmp.empty())
       {
          last = tmp.back();
          tmp.pop_back();
          flag = true; 
       } 
       else if(s.size() > 5)
       {
          tmp += s[5];
          flag = false;
       }
       else if(s == "REDO" && flag == true)
       {
          tmp += last;
          flag = false;
       }
    }
    cout << tmp;
    return 0;
}
