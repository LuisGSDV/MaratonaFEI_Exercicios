#include <bits/stdc++.h>

using namespace std;
int main(){
    vector<int> par(5), impar(5);
    int n, auxi = 0, auxp = 0, ri = 5, rp = 5;
    
    for(int i = 0; i < 15; i++){
        cin >> n;
        if(n % 2 == 0){
            par[auxp] = n;
            auxp++;
            rp++;
            if(auxp % 5 == 0) auxp = 0;
        }else{
            impar[auxi] = n;
            auxi++;
            ri++;
            if(auxi % 5 == 0) auxi = 0;
        }

        if(auxp++ == 5 or auxi == 5 or i == 15){
                
        }
    }

// cout << "par[" << auxp << "] = " << par[auxp] << endl;
//             if(auxp % 5 == 0){
//                 auxp == 0;
                
//             }

    return 0;
}