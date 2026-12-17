#include <bits/stdc++.h>

using namespace std;
int main(){
    float A[100];

    for(int i = 0; i < 100; i++){
        cin >> A[i];
        if(A[i] <= 10.0){ 
            cout << fixed << setprecision(1) << "A[" << i << "] = " << A[i] << endl;
        }
    }

    return 0;
}