#include <bits/stdc++.h>

using namespace std;
int main(){
    int x, sum = 0, aux = 1;

    do{
        cin >> x;
        if(x!=0){
            for(int i = x; aux <= 5; i++ ){
                if(i%2 == 0){
                    sum += i;
                    aux++;
                }
            }
            cout << sum << endl;
            sum = 0;
            aux = 1;
        }
    }while(x != 0);
    
    return 0;
}