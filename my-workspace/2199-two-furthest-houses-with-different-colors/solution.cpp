class Solution {
public:
    int maxDistance(vector<int>& A) {
      int n=A.size();
        for (int i=0;i <n; i++)
            if ((A[i] ^ A.back()) | (A[n - 1 - i] ^ A[0]))
                return n - 1 - i;
      return 0;
    }
};
