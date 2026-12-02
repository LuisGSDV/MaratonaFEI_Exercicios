#include <bits/stdc++.h>

using namespace std;

int main(){
    int val, vm= 0, im = 0;

    for(int i = 1; i <=100; i++){
        cin >> val;
        im = val > vm ? i : im; 
        vm = val > vm ? val : vm;
    }

    cout << vm << endl;
    cout << im << endl;

    return 0;
}