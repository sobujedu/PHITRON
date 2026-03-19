#include <bits/stdc++.h>
using namespace std;

int main() {
	int t;
	cin >> t;
	while(t--)
	{
	    int n,d,swi = 0;
	    cin >> n >> d;
	    int a[n];
	    for(int i=0;i<n;i++)
	    {
	        cin >> a[i];
	    }
        int j=0,k=0;
        for(int i=0;i<n;i++)
        {
            if(d>a[i])
            {
                swi++;
                j++;
            }
            else if(d<=a[i])
            {
                swi++;
                k++;
            }
        }
        cout << swi << " " << j << " " << k << endl;
	}
}
