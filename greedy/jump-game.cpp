#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool canJump(vector<int>& arr) {
        int n = arr.size();
        int maxInd = 0;
        for(int i = 0; i < n; i++){
            if(i > maxInd) return false;
            maxInd = max(maxInd, i + arr[i]);
            if(maxInd >= n-1) return true;
        }
        return true;
    }
};

int main(){
    vector<int> arr = {2,3,1,1,4};
    Solution s;
    cout << s.canJump(arr);
    return 0;
}