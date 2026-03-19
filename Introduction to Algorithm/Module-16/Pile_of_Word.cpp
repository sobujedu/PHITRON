// #include<bits/stdc++.h>
// using namespace std;
// int main()
// {
//     int t;
//     cin >> t;
//     while(t--)
//     {
//         string s1,s2;
//         cin >> s1 >> s2;
//         if(s1==s2)
//         {
//           cout << "YES\n";
//           continue;
//         }
//         else if(s1.size()!=s2.size())
//         {
//             cout << "NO\n";
//             continue;
//         }
//         else
//         {
//             int n = s1.size();
//             int freq_1[26] = {0},freq_2[26] = {0};
//             for(int i=0;i<n;i++)
//             {
//                freq_1[s1[i] - 'a']++;
//                freq_2[s2[i] - 'a']++;
//             }
//             bool flag = true;
//             for(int i=0;i<26;i++)
//             {
//                 if(freq_1[i]!=freq_2[i])
//                 {
//                   flag = false;
//                   break;
//                 }
//             }
//             if(flag)
//                cout << "YES\n";
//             else
//                cout << "NO\n";
//         }
    
//     }
//     return 0;
// }
#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        string s1,s2;
        cin >> s1 >> s2;
        sort(s1.begin(), s1.end());
        sort(s2.begin(), s2.end());
        if(s1 == s2) 
          cout << "YES\n";
        else 
          cout << "NO\n";
    }
    return 0;
}