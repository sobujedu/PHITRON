#include<bits/stdc++.h>
using namespace std;
int main()
{
    long long int n,k;
    cin >> n >> k;
    int distrubuted = k/n;
    int remain = k - (distrubuted*n);
    cout << distrubuted << " " << remain;
    return 0;
}