class Solution {
public:
    long long extremumRatioSum(vector<int>& A) {
        long long res = 0;
        int c = 0;
        for (int i = 0; i < A.size(); i++) {
            if (i > 0 && A[i] == A[i - 1]) {
                c++;
            } else {
                c = 1;
            }
            res += c;
        }
        return res;
    }
};