#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int h,x,y;
        cin >> h >> x >> y;
        int temp = h - y;
        cout << ceil(double(temp)/x) + 1 << endl;
    }
    
    return 0;
}