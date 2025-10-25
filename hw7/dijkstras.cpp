#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>

using namespace std;
using namespace __gnu_pbds;

#define F first
#define S second
#define PB push_back
#define FAST_IO                                                                \
  ios_base::sync_with_stdio(0);                                                \
  cin.tie(0);

typedef long long ll;
typedef vector<int> vi;
typedef pair<int, int> pi;

vi ssp_dijkstra(int src, vector<vector<pi>> &adj, int n)
{
  vi distance(n, INT_MAX);  
  distance[src] = 0;
  vector<bool> relaxed(n, false);

  priority_queue<pi, vector<pi>, greater<pi>> pq;
  pq.push({0, src});
  while(!pq.empty())
  {
    pi top = pq.top();
    pq.pop();
    int dist = top.first;
    int u = top.second;
    if(relaxed[u])
      continue;
    relaxed[u] = true;
    for(auto &p: adj[u])
    {
      int v = p.first;
      int d = p.second;
      if(!relaxed[v] && d+dist < distance[v])
      {
        distance[v] = d+ dist;
        pq.push({dist+d, v});
      }
    }
  }
  return distance;
}

void add_edge(vector<vector<pi>>&adj, int x, int y, int wt=1)
{
  adj[x].PB({y, wt});
  adj[y].PB({x, wt});
}

void solve(int tc) { 
  int n = 22;
  vector<vector<pi>> adj(n+1);
  add_edge(adj,1,11);
  add_edge(adj,1,2);

  add_edge(adj, 2, 3);
  add_edge(adj, 2, 21);

  add_edge(adj, 3, 8, 2);
  add_edge(adj, 3, 4);

  add_edge(adj, 4, 5);

  add_edge(adj, 5, 6, 2);
  add_edge(adj, 5, 7);
  add_edge(adj, 5, 22);

  add_edge(adj, 6, 7, 2);

  add_edge(adj, 7, 8);

  add_edge(adj, 8, 9);

  add_edge(adj, 9, 10);
  add_edge(adj, 9, 19);

  add_edge(adj, 10, 11);
  add_edge(adj, 10, 18, 2);

  add_edge(adj, 11, 12, 2);
  add_edge(adj, 11, 17);

  add_edge(adj, 12, 13, 2);

  add_edge(adj, 13, 14, 2);
  add_edge(adj, 13, 21);

  add_edge(adj, 14, 16);
  add_edge(adj, 14, 15);
  add_edge(adj, 14, 20);

  add_edge(adj, 16, 17, 2);

  add_edge(adj, 17, 18, 2);

  add_edge(adj, 18, 19, 2);

  add_edge(adj, 20, 21, 2);
  add_edge(adj, 20, 22);

  add_edge(adj, 21, 22, 2);
  vi res =ssp_dijkstra(1, adj,n+1); 
  vi dest = {6, 8, 9, 15, 16, 22};
  map<int,vi> mp;
  for(auto &i:dest)
    mp[res[i]].PB(i);
  for(auto &i: mp)
  {
    cout<<i.first<<": ";
    for(auto &j:i.second)
      cout<<j<<' ';
    cout<<'\n';
  }
}

int main() {
  // Fast I/O - Remove in case of interactive
  FAST_IO
  int t = 1;
  // cin >> t;
  for (int tc = 1; tc <= t; tc++)
    solve(tc);

  return 0;
}

