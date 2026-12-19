#include <bits/stdc++.h>

using namespace std;
int main(){
    vector<int> par(5), impar(5), pr(5);
    int n, auxi = 0, auxp = 0, aux = 0;
    bool ehpar = false;
    
    for(int i = 0; i < 15; i++){
        cin >> n;

        if(n % 2 == 0){
            par[auxp] = n;
            auxp++;
        }else{
            impar[auxi] = n;
            auxi++;
        }

        if(auxp == 5 or auxi == 5){
            
            if(auxp == 5){
                pr = par;
                ehpar = true;
                aux = auxp;
                auxp = 0;
            }else if(auxi == 5){
                pr = impar;
                ehpar = false;
                aux = auxi;
                auxi = 0;
            }

            for(int j = 0 ; j < aux; j++){

                if(ehpar){
                    cout << "par[" << j << "] = " << pr[j] << endl;
                }else{
                    cout << "impar[" << j << "] = " << pr[j] << endl;
                }

            }

        }

        if(i == 14){
            pr = impar;
            aux = auxi;
            ehpar = false;

            for(int k = 1;  k <= 2; k++){
                for(int j = 0 ; j < aux; j++){

                    if(ehpar){
                        cout << "par[" << j << "] = " << pr[j] << endl;
                    }else{
                        cout << "impar[" << j << "] = " << pr[j] << endl;
                    }

                }
                aux = auxp;
                pr =  par;
                ehpar = true;
            }
        }
    }

    return 0;
}