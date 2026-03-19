#include<iostream>
using namespace std;
int main()
{
    int day;
    cin >> day;
    switch(day)
    {
        case 1:
             cout << "Saturday\n";
        case 2:
             cout << "Sunday\n";
        case 3:
             cout << "Monday\n";
        case 4:
             cout << "Thrusday\n";
        case 5:
             cout <<"Tuesday\n";
        case 6:
             cout << "Wednesday\n";
        case 7:
             cout << "Friday\n";
        default::
             cout << "Wrong\n";
    }
    return 0;
}