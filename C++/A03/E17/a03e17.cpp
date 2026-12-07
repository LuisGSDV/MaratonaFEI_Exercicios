#include <bits/stdc++.h>

using namespace std;
int main(){
    int N, ult = 1, j;
    cin >> N;

    for(int i = 1; i <= N; i++){
            for(j = ult; j <= ult + 3; j++){
                if(j%4 == 0){
                    cout << "PUM" << endl;
                }else{
                    cout << j << " ";
                }
            }
            ult = j;
        }
        return 0;
    }    