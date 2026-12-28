class Solution {
public:
    int removeElement(vector<int>& A, int val) {
        int i =0;
        for(int j= 0; j<A.size(); j++){
            if(A[j] != val){
                A[i] = A[j];
                i++;
            }
        }
        return i;
    }
};