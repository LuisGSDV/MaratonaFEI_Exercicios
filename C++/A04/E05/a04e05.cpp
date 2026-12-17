#include <bits/stdc++.h>

using namespace std;
int main(){
    vector<uint64_t> f(61);
    int N, aux;

    for(int i = 0; i < 61; i++){
        if(i < 2){
            f[i] = i;
        }else{
            f[i] = f[i - 1] + f[i - 2];
        }
    }

    cin >> N;
    for(int i = 1 ; i <= N; i++){
        cin >> aux;
        cout << "Fib(" << aux << ") = " << f[aux] << endl;
    }

    return 0;
}