#include <bits/stdc++.h>

using namespace std;
int main(){
    int n, menor = 99999999, mi= 0;

    cin >> n;

    vector<int> x(n);

    for(int i =0; i<n; i++){
        cin >> x[i];
        if(x[i] < menor){
            menor = x[i];
            mi =i;
        }
    }

    cout << "Menor valor: " << menor << endl;
    cout << "Posicao: " << mi << endl;


    return 0;
}