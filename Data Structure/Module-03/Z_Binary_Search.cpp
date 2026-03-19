#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, q;
    cin >> n >> q;

    long long int a[n];
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    sort(a, a + n);

    while (q--)
    {
        long long int x;
        cin >> x;

        int l = 0;
        int r = n - 1;
        int flag = 0;

        while (l <= r)
        {
            int mid = (l + r) / 2;

            if (a[mid] == x)
            {
                flag = 1;
                break;
            }
            else if (a[mid] > x)
            {
                r = mid - 1;
            }
            else
            {
                l = mid + 1;
            }
        }

        (flag == 1) ? cout << "found\n" : cout << "not found\n";
    }

    return 0;
}
