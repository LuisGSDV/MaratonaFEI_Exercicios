#include <bits/stdc++.h>

using namespace std;
int main(){
    int N;
    float p[3];
    cin >> N;

    for(int i = 1; i<=N; i++){
        for(int j= 0; j < 3; j++){
            cin >> p[j];
        }
        cout << fixed << setprecision(1) << (p[0] * 2 + p[1] * 3 + p[2] * 5)/10 << endl;
    }

    return 0;
}