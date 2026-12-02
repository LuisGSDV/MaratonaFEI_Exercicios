#include <bits/stdc++.h>

using namespace std;

int main(){
    int sum = 0, X, Y, dif = 0, low =0;

    cin >> X;
    cin >> Y;

    dif = abs(X - Y);
    low = X < Y ? X : Y;


    for(int i = (low+1); i < (low+dif); i++){
        if(i%2!=0){
            sum += i;
        }
    }

    cout << sum <<endl;
    return 0;
}