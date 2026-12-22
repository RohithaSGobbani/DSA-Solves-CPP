#include<bits/stdc++.h>
using namespace std;

double ks(vector<pair<int,int>> &arr, int w){
    sort(arr.begin(), arr.end(), [](const auto& a, const auto& b){
        return static_cast<double>(a.first / a.second) >= static_cast<double>(b.first / b.second);
    });

    double totVal = 0;
    int n = arr.size();
    for(int i = 0; i < n; i++){
        if(arr[i].second <= w){
            totVal += arr[i].first;
            w -= static_cast<double>(arr[i].second);
        }
        else{
            totVal += (static_cast<double>(arr[i].first) / static_cast<double>(arr[i].second)) * w;
            break;
        }
    }
    return totVal;
}

int main(){
    vector<pair<int, int>> arr = {{100,20}, {60,10}, {100,50}, {200,50}};
    int w = 90;
    cout << ks(arr, w);
    return 0;
}
