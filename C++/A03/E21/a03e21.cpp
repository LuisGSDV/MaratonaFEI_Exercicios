#include <bits/stdc++.h>

using namespace std;
int main(){
    int x, z, cont = 1;
    cin >> x;
    cin >> z;
    int sum = x;

    while(z <= x){
        cin >> z;
    }

    for(int i = x + 1; sum <= z; i++){
        sum+=i;
        cont++;
    }

    cout << cont << endl;

    return 0;

}