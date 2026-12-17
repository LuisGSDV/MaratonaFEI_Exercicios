#include <bits/stdc++.h>

using namespace std;
int main(){
    vector<int> N(1000);
    int num, aux = 0;

    cin >> num;

    for(int i = 0; i < 1000; i++){
        N[i] = aux;
        if(aux == num - 1){
            aux = 0;
        }else{
            aux++;
        }
        cout << "N[" << i << "] = " << N[i] << endl;
    }

    return 0;

}