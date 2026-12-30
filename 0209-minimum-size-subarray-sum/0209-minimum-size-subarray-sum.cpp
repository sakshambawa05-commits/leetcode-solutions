class Solution {
public:
    int minSubArrayLen(int target, vector<int>& A) {
        int left = 0;
        int windowsum = 0;
        int minLen = INT_MAX;

        for(int right = 0;right < A.size(); right++) {
            windowsum += A[right];

            while(windowsum >= target) {
                minLen = min(minLen,right - left + 1);
                windowsum -= A[left];
                left++;
            }
        }
        return minLen == INT_MAX ? 0 : minLen;
    }
};