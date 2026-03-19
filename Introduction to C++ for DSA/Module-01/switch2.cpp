// #include<iostream>
// using namespace std;
// int main()
// {
//     int day;
//     cin >> day;
//     switch(day%2)
//     {
//         case 0:
//              cout << "Even\n";
//              break;
//         case 1:
//              cout << "Odd\n";
//              break;
//      }
//     return 0;
// }
#include<iostream>
using namespace std;

int main()
{
    char c;
    cin >> c;
    switch(c)
    {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
            cout << "Vowel";
            break;
        default:
            cout << "Consonant\n";
    }
    return 0;
}
