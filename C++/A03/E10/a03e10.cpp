#include <bits/stdc++.h>

using namespace std;

int main(){
    int vj = 60, vi = 1;

    while(vj >= 0){

        cout << "I=" << vi << " J=" << vj << endl;
        vi += 3;
        vj -= 5;

    }

    return 0;
}