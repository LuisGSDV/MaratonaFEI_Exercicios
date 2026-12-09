#include <bits/stdc++.h>

using namespace std;
int main(){
    int cont = 0, pos =0;
    float x;

    do{
        cin >> x;
        if(x!=0.00){
            cont++;
            if(x>0){
                pos++;
            }
        }

    }while(x !=0.00 and cont < 6);

    cout << pos << " valores positivos" << endl;

    return 0;
}