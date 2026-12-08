#include <bits/stdc++.h>

using namespace std;
int main(){
    int x, y, c = 0;
    cin >> x >> y;

    if( x > 1 && x < 20 && y > x and y < 100000){
        for(int i = 0; i < y; i += x){
            for(int j = 1; j <= x; j++){
                c += 1;
                cout << c;
                if(j < x && c < y){
                    cout << " ";
                }

                if(c == y){
                    j = x;
                }
            }
            cout << endl;
        }
    }
    return 0;

}