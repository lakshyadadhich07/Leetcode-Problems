class Solution {
public:
    vector<long long> sumSegTree;
    vector<long long> sqSumSegTree;
    vector<long long> lazyTree;
    const int MOD=1e9+7;
    void push(int node, int l, int r) {
        long long add = lazyTree[node];
        if (add == 0) return;

        int mid = l + (r - l) / 2;
        int left = 2 * node + 1;
        int right = 2 * node + 2;

        // Left child
        long long lenL = mid - l + 1;
        long long sumL = sumSegTree[left];
        sqSumSegTree[left] = (sqSumSegTree[left] + 2 * add % MOD * sumL % MOD + lenL % MOD * (add * add % MOD)) % MOD;
        sumSegTree[left] = (sumSegTree[left] + lenL % MOD * add) % MOD;
        lazyTree[left] = (lazyTree[left] + add) % MOD;

        // Right child
        long long lenR = r - mid;
        long long sumR = sumSegTree[right];
        sqSumSegTree[right] = (sqSumSegTree[right] + 2 * add % MOD * sumR % MOD + lenR % MOD * (add * add % MOD)) % MOD;
        sumSegTree[right] = (sumSegTree[right] + lenR % MOD * add) % MOD;
        lazyTree[right] = (lazyTree[right] + add) % MOD;

        lazyTree[node] = 0;
    }

    void updateRange(int ql, int qr, int node, int l, int r, long long val) {
        if (l > qr || r < ql) return;

        if (ql <= l && r <= qr) {
            long long len = r - l + 1;
            //(c+1)^2=c*c+2*c+1
            sqSumSegTree[node] = (sqSumSegTree[node] + 2 * val % MOD * sumSegTree[node] % MOD + len % MOD * (val * val % MOD)) % MOD;
            sumSegTree[node] = (sumSegTree[node] + len % MOD * val) % MOD;
            lazyTree[node] = (lazyTree[node] + val) % MOD;
            return;
        }

        push(node, l, r);
        int mid = l + (r - l) / 2;
        updateRange(ql, qr, 2 * node + 1, l, mid, val);
        updateRange(ql, qr, 2 * node + 2, mid + 1, r, val);

        sumSegTree[node] = (sumSegTree[2 * node + 1] + sumSegTree[2 * node + 2]) % MOD;
        sqSumSegTree[node] = (sqSumSegTree[2 * node + 1] + sqSumSegTree[2 * node + 2]) % MOD;
    }
    int sumCounts(vector<int>& nums) {
        int n = static_cast<int>(nums.size());
        if (n == 0) return 0;

        sumSegTree.assign(4 * n, 0);
        sqSumSegTree.assign(4 * n, 0);
        lazyTree.assign(4 * n, 0);

        unordered_map<int, int> lastSeenIdx;
        long long result = 0;
        for (int i = 0; i < n; i++) {
            int start = lastSeenIdx.count(nums[i]) ? lastSeenIdx[nums[i]]+1:0;
            int end = i;
            updateRange(start, end, 0, 0, n - 1, 1);
            result = (result + sqSumSegTree[0]) % MOD;
            lastSeenIdx[nums[i]] = i;
        }
        return static_cast<int>(result);
    }
};