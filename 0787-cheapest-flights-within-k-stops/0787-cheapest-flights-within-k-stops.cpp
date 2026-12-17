class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst,
                          int k) {
        vector<vector<pair<int, int>>> adj(n);
        for (int i = 0; i < flights.size(); i++) {
            int u = flights[i][0];
            int v = flights[i][1];
            int x = flights[i][2];
            adj[u].push_back({v, x});
        }
        queue<pair<int, pair<int, int>>> q;
        q.push({0, {src, 0}});
        vector<int> distance(n+1, 1e9);
        while (!q.empty()) {
            int stop = q.front().first;
            int node = q.front().second.first;
            int cost = q.front().second.second;
            q.pop();
            if(k < stop) {
                continue ; 
            }
            for (auto it : adj[node]) {
                int adjnode = it.first;
                int adjweight = it.second;

                if (cost + adjweight < distance[adjnode]) {
                    distance[adjnode] = cost + adjweight;
                    q.push({stop + 1, {adjnode, distance[adjnode]}});
                }
            }
        }
        return (distance[dst] == 1e9 ? -1 : distance[dst]);
    }
};