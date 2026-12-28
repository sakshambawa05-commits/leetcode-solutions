class Solution {
public:
    int removeDuplicates(vector<int>& A) {
        int i=0;
        for(int j= 0; j<A.size(); j++){
            if(A[j] != A[i]){
                i++;
                A[i] = A[j];
            }
        
        }
        return i + 1;
    }
};