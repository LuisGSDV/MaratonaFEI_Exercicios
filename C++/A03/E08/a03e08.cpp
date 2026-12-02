#include <bits/stdc++.h>

using namespace std;

int main(){
    int M=1, N=1, low, high, sum = 0;

    while(M != 0 && N != 0 && M > 0 && N > 0 ){
        sum = 0;
        cin >> M;
        cin >> N;

        low = M < N ? M : N;
        high = M > N ? M : N;

        if(M != 0 && N != 0 && M > 0 && N > 0 ){

            for(int i = low; i <= high; i++){
               sum += i; 
               cout << i << " ";
            }
            cout << "Sum="<< sum << endl;
        }
    }

    return 0;
}