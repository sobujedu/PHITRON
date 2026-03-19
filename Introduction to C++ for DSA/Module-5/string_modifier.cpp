#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s ="Hello world";
    // string s2 = "Hi";
    // s += s2;
    // s.append(s2);
    // s.push_back('A'); // s += 'A';//add char at last
    // s.pop_back();//remove last char
    // s = s2;//asign
    // s.assign("s2"); //asign
    // s.erase(3,2);// s.erase(5);
    // s.replace(6,5,"Bangladesh");
    s.insert(5,"--");//which index u want to insert and what to insert
    cout << s << endl;
    return 0;
}