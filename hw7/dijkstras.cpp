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
  vi visited(n, false);  
  vi distance(n, INT_MAX);  

  priority_queue<pi, vector<pi>, greater<pi>> pq;
  pq.push({0, src});
  while(!pq.empty())
  {
    pi top = pq.top();
    pq.pop();
    int dist = top.first;
    int u = top.second;
    distance[u] = dist;
    for(auto &p: adj[src])
    {
      int v = p.first;
      int d = p.second;
      if(!visited[v])
      {
        pq.push({v, dist+d});
      }
    }
  }
  return distance[dest];
}

void solve(int tc) { }

int main() {
  // Fast I/O - Remove in case of interactive
  FAST_IO
  int t = 1;
  // cin >> t;
  for (int tc = 1; tc <= t; tc++)
    solve(tc);

  return 0;
}

