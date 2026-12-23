#include<bits/stdc++.h> 
using namespace std;

class Solution {
public:
    int jump(vector<int>& arr) {
        int n = arr.size();
        if(n == 1) return 0;
        int l = 0, r = 0;
        int cnt = 0;
        while(r < n-1){
            int farthest = 0;
            for(int i = l; i <= r; i++){
                farthest = max(farthest, i+arr[i]);
            }
            l = r+1;
            r = farthest;
            cnt++;
        }
        return cnt;
    }
};

int main(){
    vector<int> arr = {2,3,1,0,4};
    Solution s;

    cout << s.jump(arr);
    return 0;
}