#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = words.size();

        string str = "";
        for(int i = 0; i < n; i++){
            if(str.size() > s.size()) break;
            str += words[i];
            if(str == s) return true;
        }
        return false;
    }
};

int main(){
    string s = "Hello";
    vector<string> ws = {"Hell", "o", "Hi"};
    Solution prefstr;
    cout << prefstr.isPrefixString(s, ws);
    return 0;
}