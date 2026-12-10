#include <bits/stdc++.h>

using namespace std;
int main(){
    int N, X;

    cin >> N;

    for(int i = 1; i <= N; i++){
        cin >> X;

        if(X % 2 == 0 and X != 0){
            cout << "EVEN ";
        }else if(X != 0 and (X % 2 == 1 || X % 2 == -1)){
            cout << "ODD ";
        }else{
            cout<<"NULL";
        }

        if(X > 0){
            cout << "POSITIVE";
        }else if(X < 0){
            cout << "NEGATIVE";
        }
        cout << endl;
    }
    return 0;

}