class Solution {
public:
    vector<int> maxi(vector<int> &arr){
        int n = arr.size();
        int m1 = INT_MIN;
        int m2 = INT_MIN;

        for(int i = 0; i < n; i++){
            m1 = max(m1,abs(arr[i]));
        }
        bool skipped = false;
        for(int i = 0; i < n; i++){
            if(abs(arr[i]) == m1) {
                if(skipped) m2 = max(m2, abs(arr[i]));
                skipped = true;
                continue;
            }
            
            m2 = max(m2, abs(arr[i]));

        }
        return {m1, m2};
    }
    long long maxProduct(vector<int>& arr) {
        vector<int> m = maxi(arr);
        cout << m[1];
        return 1LL*m[0] * m[1] * 100000;
    }
};