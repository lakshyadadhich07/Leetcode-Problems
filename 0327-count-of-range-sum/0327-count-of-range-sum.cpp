class Solution {
public:
        struct SegTree {
         int n;
        vector<int> tree;
        SegTree(int n) : n(n), tree(4 * n, 0) {}

        void update(int node, int l, int r, int pos, int val) {
            if (l == r) {
                tree[node] += val;
                return;
            }
            int mid = l + (r - l) / 2;
            if (pos <= mid) update(2 * node+1, l, mid, pos, val);
            else update(2*node +2, mid + 1, r, pos, val);
            tree[node] = tree[2 * node+1] + tree[2 * node +2];
        }

        int query(int node, int l, int r, int ql, int qr) {
            if (qr < l || r < ql) return 0;
            if (ql <= l && r <= qr) return tree[node];
            int mid = l + (r - l) / 2;
            return query(2 * node+1, l, mid, ql, qr)
                 + query(2 * node +2, mid + 1, r, ql, qr);
        }

        void update(int pos, int val) {
             update(0, 0, n - 1, pos, val); 
        }
        int query(int ql, int qr) {
             return (ql > qr) ? 0 : query(0, 0, n - 1, ql, qr); 
        }
    };
    //this Q asks distinct range whose sum lies in [l,h]
    int countRangeSum(vector<int>& nums, int lower, int upper) {
        int n = nums.size();
        vector<long long> pref(n + 1, 0);
        for (int i = 0; i < n; i++) {
            pref[i + 1] = pref[i] + nums[i];
        }

        vector<long long> coords;
        coords.reserve(3 * (n + 1));
        for (long long x : pref) {
            coords.push_back(x);
            coords.push_back(x - lower);
            coords.push_back(x - upper);
        }
        sort(coords.begin(), coords.end());
        coords.erase(unique(coords.begin(), coords.end()), coords.end());

        auto getId = [&](long long val) {
            return (int)(lower_bound(coords.begin(), coords.end(), val) - coords.begin());
        };
        //using coordinate commpression 
        SegTree seg(coords.size());
        long long ans = 0;
        for (long long x : pref) {
            int L = getId(x - upper);
            int R = getId(x - lower);
            ans += seg.query(L, R);
            seg.update(getId(x), 1);
        }
        return (int)ans;
    }
};