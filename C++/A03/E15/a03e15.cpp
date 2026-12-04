#include <bits/stdc++.h>

using namespace std;
int main(){
    int S = 0, V = 0;

    do{
        cin >> S;
        if(S == 2002){ V = 1; cout << "Acesso Permitido" << endl; break;}
        cout << "Senha Invalida" << endl;
        
    }while(V == 0);
    return 0;
}