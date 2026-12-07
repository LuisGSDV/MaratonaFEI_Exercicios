#include <bits/stdc++.h>

using namespace std;
int main(){
    int X, Y, nulo;
    string Q = "";

    do{
        cin >> X >> Y;
        nulo = (X != 0 && Y != 0) ? 0 : 1;
        
        if(nulo == 0){
            if(X > 0){
                if( Y > 0){
                    Q = "primeiro";
                }else {
                    Q = "quarto";
                }
            }else if( X < 0 && nulo == 0){
                if( Y > 0){
                    Q = "segundo";
                }else {
                    Q = "terceiro";
                }
            }
            cout << Q << endl;
        }else{
            nulo = 1;
            Q = "";
        }

    }while(nulo == 0);
    return 0;
}