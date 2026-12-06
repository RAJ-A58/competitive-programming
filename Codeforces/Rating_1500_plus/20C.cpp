#include<bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n, m;
    if (!(cin >> n >> m)) return 0;

    vector<vector<pair<int, ll>>> graph(n + 1);
    for(int i = 0; i < m; i++){
        int a, b;
        ll w;
        cin >> a >> b >> w;
        graph[a].push_back({b, w});
        graph[b].push_back({a, w});
    }

    vector<ll> dist(n + 1, 1e18);
    vector<int> parent(n + 1, -1);
    priority_queue<pair<ll, int>, vector<pair<ll, int>>, greater<pair<ll, int>>> pq;

    dist[1] = 0;
    pq.push({0, 1});

    while(!pq.empty()){
        auto [cost, node] = pq.top();
        pq.pop();

        if(cost > dist[node]) continue;

        for(auto& edge : graph[node]){
            int next_node = edge.first;
            ll edge_weight = edge.second;

            if(dist[node] + edge_weight < dist[next_node]){
                dist[next_node] = dist[node] + edge_weight;
                parent[next_node] = node;
                pq.push({dist[next_node], next_node});
            }
        }
    }

    if(dist[n] == 1e18){
        cout << -1 << "\n";
        return 0;
    }

    vector<int> path;
    int curr = n;
    while(curr != -1){
        path.push_back(curr);
        curr = parent[curr];
    }

    reverse(path.begin(), path.end());
    for(int x : path){
        cout << x << " ";
    }
    cout << "\n";

    return 0;
}