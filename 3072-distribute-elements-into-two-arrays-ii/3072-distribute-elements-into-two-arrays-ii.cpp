class SegmentTree {
    int m;
    vector<int> segTree;

    void segTreeUpdate(int i, int l, int r, int cv) {
        if (l == r) {
            segTree[i]++; // update frequency
            return;
        }
        int mid = l + (r - l) / 2;
        if (cv <= mid) {
            segTreeUpdate(2 * i + 1, l, mid, cv);
        } else {
            segTreeUpdate(2 * i + 2, mid + 1, r, cv);
        }
        segTree[i] = segTree[2 * i + 1] + segTree[2 * i + 2];
    }

    int segTreeQueryRangeSum(int start, int end, int i, int l, int r) {
        if (l > end || r < start) {
            return 0; // no overlap
        }
        if (l >= start && r <= end) {
            return segTree[i]; // completely inside range
        }
        int mid = l + (r - l) / 2;
        return segTreeQueryRangeSum(start, end, 2 * i + 1, l, mid) +
               segTreeQueryRangeSum(start, end, 2 * i + 2, mid + 1, r);
    }

public:
    SegmentTree(int size) {
        m = size;
        segTree.assign(4 * m, 0); // initialization with frequency 0
    }

    void update(int cv) {
        if (m == 0) return;
        segTreeUpdate(0, 0, m - 1, cv);
    }

    int query(int start, int end) {
        if (m == 0 || start > end) return 0;
        return segTreeQueryRangeSum(start, end, 0, 0, m - 1);
    }
};
class Solution {
public:
    vector<int> resultArray(vector<int>& nums) {
      int n = static_cast<int>(nums.size());
        if (n == 0) return {};

        vector<int> sortedNums(begin(nums), end(nums));
        sort(begin(sortedNums), end(sortedNums)); // Sort the array

        unordered_map<int, int> mp; // nums[i] -> compressed value
        int compressedValue = 0;
        for (int& num : sortedNums) {
            if (!mp.count(num)) {
                mp[num] = compressedValue;
                compressedValue++;
            }
        }

        int m = static_cast<int>(mp.size()); // compressed values = 0, 1, ..., m-1

        SegmentTree segTree1(m); // for arr1
        SegmentTree segTree2(m); // for arr2

        vector<int> arr1, arr2;

        // 1st operation
        arr1.push_back(nums[0]);
        segTree1.update(mp[nums[0]]);
        if (n == 1) return arr1;
        // 2nd operation
        arr2.push_back(nums[1]);
        segTree2.update(mp[nums[1]]);

        for (int i = 2; i < n; i++) {
            int cv = mp[nums[i]];
            int c1 = (cv + 1 <= m - 1) ? segTree1.query(cv + 1, m - 1) : 0; // elements > nums[i] in arr1
            int c2 = (cv + 1 <= m - 1) ? segTree2.query(cv + 1, m - 1) : 0; // elements > nums[i] in arr2

            bool addToArr1 = false;
            if (c1 > c2) {
                addToArr1 = true;
            } else if (c2 > c1) {
                addToArr1 = false;
            } else { // c1 == c2
                addToArr1 = (arr1.size() <= arr2.size());
            }

            if (addToArr1) {
                arr1.push_back(nums[i]);
                segTree1.update(cv);
            } else {
                arr2.push_back(nums[i]);
                segTree2.update(cv);
            }
        }
        arr1.insert(end(arr1), begin(arr2), end(arr2));
        return arr1;
    }
};