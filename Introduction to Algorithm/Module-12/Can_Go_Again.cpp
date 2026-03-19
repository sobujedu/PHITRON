#include<bits/stdc++.h>
using namespace std;
class Edge
{
public:
    int a,b;
    long long c;
    Edge(int a,int b,long long c)
    {
        this->a = a;
        this->b = b;
        this->c = c;
    }
};
vector<Edge> edge_list;
int n,e;
long long int dis[1005];
void bellman_ford()
{
    int x = n-1;
    while(x--)
    {
        for(auto ed : edge_list)
        {
            int a = ed.a;
            int b = ed.b;
            long long c = ed.c;
            if(dis[a] != LLONG_MAX && dis[a] + c < dis[b])
                dis[b] = dis[a] + c;
        }
    }
}

int main()
{
    cin >> n >> e;
    while(e--)
    {
        int a,b;
        long long c;
        cin >> a >> b >> c;
        edge_list.push_back(Edge(a,b,c));
    }
    for(int i=0;i<n;i++)
        dis[i] = LLONG_MAX;
    int src;
    cin >> src;
    dis[src] = 0;

    bellman_ford();

    for(auto ed : edge_list)
    {
        int a = ed.a;
        int b = ed.b;
        long long c = ed.c;

        if(dis[a] != LLONG_MAX && dis[a] + c < dis[b])
        {
            cout << "Negative Cycle Detected\n";
            return 0;
        }
    }
    int q;
    cin >> q;
    while(q--)
    {
        int z;
        cin >> z;
        if(dis[z] != LLONG_MAX)
            cout << dis[z] << endl;
        else
            cout << "Not Possible\n";
    }
    return 0;
}