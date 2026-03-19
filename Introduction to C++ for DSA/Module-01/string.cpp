#include<iostream>
using namespace std;
int main()
{
    int x;
    cin >> x;
    cin.ignore();
    char s[100];
 // cin >> s; without space
    cin.getline(s,100);//with space
    cout << s << endl;
    return 0;
}