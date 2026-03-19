#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    while(n--)
    {
    char str[1001];
    cin >> str;
    int size = strlen(str);
    for(int i=0;i<size;i++)
    {
        if(size > 10)
        {
          cout << str[0] << size - 2 << str[size-1];
          break;
        }
        else
        {
          cout << str[i];
        }
    }
    cout << endl ;
}
    return 0;
}