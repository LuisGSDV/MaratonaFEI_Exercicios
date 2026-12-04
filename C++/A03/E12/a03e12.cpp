#include <bits/stdc++.h>

using namespace std;

int main(){
    int vi = 1, aux = 7;

    for(int i = 1; i <= 9; i++){
        vi = (i % 2 == 1) ? i : vi;
        if(vi == i){
            for(int j = aux ; j >= aux - 2; j--){
                cout << "I=" << vi << " J=" << j << endl;
            }
            aux = aux + 2;

        }
    }

    return 0;
}