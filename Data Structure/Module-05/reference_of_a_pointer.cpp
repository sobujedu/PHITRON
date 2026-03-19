#include<bits/stdc++.h>
using namespace std;
// void fun(int* p)//without reference
// {
//     int y = 200;
//     p = &y;
//     cout << "In fun: " << &p << endl;
// }
// void fun(int* &p) //with reference
// {
//     int y = 200;
//     p = &y;
//     cout << "In fun: " << p << endl;
// }
void fun(int* &p) //with reference
{
    p = NULL;
}
int main()
{
    int x = 10;
    int* p = &x;
    fun(p);
    // cout << "In Main: " << p << endl;
    cout << "In Main: " << p << endl;
    return 0;
}