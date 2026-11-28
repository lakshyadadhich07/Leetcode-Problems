class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();
        if (n == 0) return 0;

        long long mini = LLONG_MAX;
        int max_f = 0;
        for (const auto& it : items) {
            max_f = max(max_f, it[0]);
            mini = min(mini, (long long)it[1]);
        }

        vector<int> freq(max_f + 1, 0);
        for (const auto& it : items) {
            freq[it[0]]++;
        }

        vector<int> mult_cnt(max_f + 1, 0);
        for (int f = 1; f <= max_f; f++) {
            if (freq[f] == 0) continue;
            for (int m = f; m <= max_f; m += f) {
                mult_cnt[f] += freq[m];
            }
        }

        priority_queue<pair<long long, int>, vector<pair<long long, int>>, greater<>> pq;
        for (const auto& it : items) {
            int k = mult_cnt[it[0]] - 1;
            if (k > 0 && it[1] < 2 * mini) {
                pq.push({it[1], k});
            }
        }

        long long rem = budget;
        long long ans = 0;
        while (!pq.empty()) {
            auto [p, k] = pq.top();
            pq.pop();
            if (rem < p) break;
            long long take = min((long long)k, rem / p);
            ans += 2 * take;
            rem -= take * p;
        }

        ans += rem / mini;
        return (int)ans;
    }
};