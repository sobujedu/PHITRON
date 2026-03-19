#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
    int N,A,B,X;
    cin >> N >> A >>B;
    int count = 0;
    char j='n';
    while(N--)
    {
        cin >> X ;
        if(X<A && j!='w')
        {
           count++;
           j = 'w';
        }
        else if(X>B)
          j = 'n';     
    }
    cout << count << endl;
    }
    return 0;
}
