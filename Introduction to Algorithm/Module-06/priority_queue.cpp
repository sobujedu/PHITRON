#include<bits/stdc++.h>
using namespace std;
int main()
{
    //maximum 
    priority_queue<int>pq;
    pq.push(10);
    pq.push(5);
    pq.push(30);
    cout << pq.top() << endl;
    pq.push(100);
    cout << pq.top() << endl;
    //minimum
    priority_queue<int,vector<int>,greater<int>>p;
    p.push(10);
    p.push(5);
    p.push(30);
    cout << p.top() << endl;
    return 0;
}