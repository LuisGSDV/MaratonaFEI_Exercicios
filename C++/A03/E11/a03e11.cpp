#include <bits/stdc++.h>

using namespace std;

int main(){
    int vi = 1, vj = 7;

    for(int i = 1; i <= 9; i++){
        vi = (i % 2 == 1) ? i : vi;
        if(vi == i){
            for(int j = 1 ; j <= 3; j++){
                cout << "I=" << vi << " J=" << vj << endl;
                vj = vj > 5 ? --vj : 7;
            }
        }
    }
}