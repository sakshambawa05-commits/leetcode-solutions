class Solution {
public:
    double findMaxAverage(vector<int>& A, int k) {
        if(A.size() < k) return 0;
        int windowsum = 0;
        for (int i=0; i<k; i++){
            windowsum += A[i];
        }

        int maxsum = windowsum;
        for (int i = k; i<A.size(); i++){
            windowsum += A[i] - A[i-k];
            maxsum = max(maxsum,windowsum);
        }
        return static_cast<double>(maxsum) / k;
    }
};