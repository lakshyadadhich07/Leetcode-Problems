class Solution {
public:
    int minMaxWeight(int n, vector<vector<int>>& edges, int threshold) {
         vector<vector<vector<int>>>adj(n);
        for(auto &it:edges)
        {
            adj[it[1]].push_back({it[0],it[2]});
        }
        priority_queue<pair<int, int>,
		               vector<pair<int, int> >, greater<pair<int, int>>> pq;
		vector<int> vis(n, 0);
		pq.push({0, 0});
		int sum = -1,cnt=0;
		while (!pq.empty()) {
			auto it = pq.top();
			pq.pop();
			int node = it.second;
			int wt = it.first;
			if (vis[node] == 1) continue;
			vis[node] = 1;
            cnt++;
			sum =max(sum,wt);
			for (auto it : adj[node]) {
				int adjNode = it[0];
				int edW = it[1];
				if (!vis[adjNode]) {
					pq.push({edW, adjNode});
				}
			}
		}
        if(cnt<n) return -1;
		return sum;
    }
};
