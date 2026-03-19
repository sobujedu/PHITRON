#include<bits/stdc++.h>
using namespace std;
vector<int> adj_list[100005];
bool vis[100005];
int level[100005];
int parent[100005];
void bfs(int src)
{
	queue<int> q;
	q.push(src);
	level[src] = 1;   
	vis[src] = true;
	while(!q.empty())
	{
		int par = q.front();
		q.pop();
		for(int child : adj_list[par])
		{
			if(!vis[child])   
			{
				q.push(child);
				vis[child] = true;
				level[child] = level[par] + 1;
				parent[child] = par;
			}
		}
	}
}
int main()
{
	int n,m;
	cin >> n >> m;
	while(m--)
	{
		int a,b;
		cin >> a >> b;
		adj_list[a].push_back(b);
		adj_list[b].push_back(a);
	} 
	memset(vis,false,sizeof(vis)); 
	memset(level,-1,sizeof(level)); 
	memset(parent,-1,sizeof(parent));  
	bfs(1);
	bool flag = true;
	if(level[n]!=-1)
	   cout << level[n] << endl; 
	else 
	   {
	   cout << "IMPOSSIBLE\n";
	   flag = false;
	   }
	vector<int> path;
	int node = n;
	while(node != -1)
	{
		path.push_back(node);
		node = parent[node];
	}
	reverse(path.begin(), path.end());
	if(flag)
	{
	  for(int x : path)
		 cout << x << " ";
	}
	return 0;
}
