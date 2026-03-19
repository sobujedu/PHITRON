#include<bits/stdc++.h>
using namespace std;
int main()
{
    list<int> l = {10,20,30,20,50,20};
    // list<int> l2;
    // l2.assign(l.begin(),l.end());
    // l2 = l;
    // l.push_back(40);
    // l.push_front(100);
    // l.pop_back();
    // l.pop_front();
    // cout << *next(l.begin(),2);
  
    // l.insert(next(l.begin(),2),100);//next function er help e 2 no index e jete parchi
    l.insert(next(l.begin(),2),l.begin(),l.end());
    // l.erase(next(l.begin(),2),next(l.begin(),5));
    // replace(l.begin(),l.end(),20,100);
    // auto it = find(l.begin(),l.end(),20);
    // if(it == l.end())
    // {
    //     cout << "NOT FOUND\n";
    // }
    // else
    // {
    //     cout << "FOUND\n";
    // }
    // for(int val : l)
    // {
    //     cout << val << " ";
    // }
    return 0;
}