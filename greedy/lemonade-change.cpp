#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    //Brute
    bool lemonadeChange(vector<int>& bills) {
        int n = bills.size();
        int fives = 0, tens = 0, twens = 0;
        int amt = 0;
        // sort(bills.begin(),bills.end());
        for(int i = 0; i < n; i++){
            if(bills[i] == 5){
                amt += 5;
                fives++;
            }else if(bills[i] == 10){
                amt += bills[i];
                tens++;
                int ret = 5;
                if(fives) {
                    fives--;
                }                    
                else return false;
            }else{
                amt += 20;
                twens++;
                int ret = 15;
                if(fives && tens) {
                    fives--;
                    tens--;
                }else if(fives >= 3){
                    fives -= 3;
                }
                else return false;
            }
        }
        return true;
    }
};

int main(){
    vector<int> bills = {5,5,5, 20 ,10 , 10};
    Solution s;
    cout << s.lemonadeChange(bills);
    return 0;
}