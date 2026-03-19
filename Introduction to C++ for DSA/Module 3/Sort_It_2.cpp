#include<bits/stdc++.h>
using namespace std;
int* sort_it(int n)
{
 int *a = new int [n];
 for(int i=0;i<n;i++)
 {
     cin >> a[i];
 }
 return a;
} 
int main()
{
    int n;
    cin >> n;
    int* p = sort_it(n);
    sort(p,p+n,greater<long long int>());
    for(int i=0;i<n;i++)
    {
        cout << p[i] << " ";
    }
    delete[] p;   
    return 0;
}