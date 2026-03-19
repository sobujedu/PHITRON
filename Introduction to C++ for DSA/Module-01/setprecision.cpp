#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    double x = 23.5345;
    cout << fixed << setprecision(3) << x << endl;
    return 0;
}