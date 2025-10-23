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

int ssp_dijkstra(int src, int dest, vector<vector<pi>> &adj, int n)
{
  vi distance(n, INT_MAX);  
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
  return distance[dest];
}

void add_edge(vector<vector<pi>>&adj, int x, int y, int wt)
{
  adj[x].PB({y, wt});
  adj[y].PB({x, wt});
}

void solve(int tc) { 
  int n = 8;
  vector<vector<pi>> adj(n);
  add_edge(adj, 0, 1, 10);
  add_edge(adj, 0, 3, 40);
  add_edge(adj, 1, 2, 20);
  add_edge(adj, 2, 7, 1);
  add_edge(adj, 2, 6, 30);
  add_edge(adj, 3, 5, 50);
  add_edge(adj, 5, 6, 3);
  add_edge(adj, 6, 7, 2);
  cout<<ssp_dijkstra(0, 6, adj, n);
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

