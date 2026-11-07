class Solution {
public:
    vector<int> assignTasks(vector<int>& servers, vector<int>& tasks) {
        // Min-heap for free servers: stores {weight, index}
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<>> free_servers;
        
        // Min-heap for busy servers: stores {free_time, index}
        priority_queue<pair<long long, int>, vector<pair<long long, int>>, greater<>> busy_servers;
        
        // Initially, all servers are free
        for (int i = 0; i < servers.size(); ++i) {
            free_servers.push({servers[i], i});
        }
        
        vector<int> ans;
        long long current_time = 0;
        
        for (int i = 0; i < tasks.size(); ++i) {
            // Task i becomes available at time i
            current_time = max(current_time, (long long)i);
            
            // If no servers are free, fast-forward to when the next server becomes free
            if (free_servers.empty()) {
                current_time = busy_servers.top().first;
            }
            
            // Move all servers that are done by 'current_time' back to the free_servers heap
            while (!busy_servers.empty() && busy_servers.top().first <= current_time) {
                int server_idx = busy_servers.top().second;
                busy_servers.pop();
                free_servers.push({servers[server_idx], server_idx});
            }
            
            // Pop the best available server
            auto [weight, server_idx] = free_servers.top();
            free_servers.pop();
            
            // Assign the task
            ans.push_back(server_idx);
            
            // Push the server to the busy queue with its new completion time
            busy_servers.push({current_time + tasks[i], server_idx});
        }
        
        return ans;
    }
};