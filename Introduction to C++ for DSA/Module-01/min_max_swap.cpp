#include<iostream>
#include<algorithm>
using namespace std;
int main()
{
    int a,b;
    cin >> a >> b;
    cout << min(a,b) << endl;
    cout << max(a,b) << endl;
    cout << min({2,3,456,2453,1,54}) << endl;
    cout << max({2,3,456,2453,1,54}) << endl;
    swap(a,b);
    cout << a << " " << b << endl;
    return 0;
}