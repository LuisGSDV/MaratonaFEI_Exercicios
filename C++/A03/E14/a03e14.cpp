#include <bits/stdc++.h>

using namespace std;
int main(){
    int N, X, Z, menor, maior, sum =0;

    cin >> N;

    for(int i = 1 ; i <= N; i++){
        cin >> X >> Z;
        menor = X < Z ? X : Z;
        maior = X < Z ? Z : X;
        for(int j = menor + 1 ; j < maior; j++){
            if (j % 2 ==1 ) sum+= j;
        }
        cout << sum << endl;
        sum = 0;
    }

}