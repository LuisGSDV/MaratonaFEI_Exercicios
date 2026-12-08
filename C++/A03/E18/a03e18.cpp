#include <bits/stdc++.h>

using namespace std;
int main(){
    int N, s = 1, exp;

    cin >> N;

    for(int i = 1; i <= N; i++){

        for(int j = 1; j<= 2; j++){

            for(int k = 1; k <= 3; k++){
                exp = pow(i, k);

                if(j%2 == 0 && k > 1){
                    s = exp + 1;
                } else{
                    s = exp;
                }

                cout << s;
                if(k < 3){
                    cout << " ";
                }
            }

            cout << endl;
        }
    }

    return 0;
}