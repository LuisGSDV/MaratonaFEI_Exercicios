#include <bits/stdc++.h>

using namespace std;
int main(){
    int N, A, sum = 0;

    cin >> A >> N;
    while(N <= 0){
        cin >> N;
    }

    for(int i = A; i <= ((A+N) -1); i++){
        sum += i;
    }

    cout << sum << endl;

    return 0;
}