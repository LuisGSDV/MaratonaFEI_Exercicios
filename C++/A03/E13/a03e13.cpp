#include <bits/stdc++.h>

using namespace std;

int main(){
    int vi = 1, vj = 1;
    float aux = 0.0;

    for(double i = 0.0; i <= 2.0; i += 0.2){
        for(double j = 1.0 ; j <= 3.0; j++){
            cout << "I=" << i << " J=" << static_cast<double>(j + aux)<< endl;
        }
        aux = aux + 0.2;
    }

    return 0;
}