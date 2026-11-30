#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int getSum(int a, int b) {
        while(b){
            int carry = (a&b)<<1;
            a=a^b;
            b=carry;
        }
        return a;
    }
};
int main(){
    Solution s;
    int a=5,b=3;
    cout<<s.getSum(a,b);
    return 0;
}