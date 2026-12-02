#include <bits/stdc++.h>

using namespace std;
int main(){
    char tp;
    int total=0, tc=0, ts=0, tr=0, x, qt=0;
    double pc, ps, pr;

    cin >> x;

    for(int i = 0; i < x; i++){
        cin >> qt >> tp;
        total += qt;
        switch(tp){
            case 'C':
                tc += qt;
                break;
            case 'R':
                tr += qt;
                break;
            case 'S':
                ts += qt;
                break;
        }
    }

    ps = (static_cast<double>(ts)/total)*100;
    pc = (static_cast<double>(tc)/total)*100;
    pr = (static_cast<double>(tr)/total)*100;

    cout << "Total: "<< total << " cobaias" << endl;
    cout << "Total de coelhos: " << tc << endl;
    cout << "Total de ratos: " << tr << endl;
    cout << "Total de sapos: " << ts << endl;
    cout << "Percentual de coelhos: "<< fixed << setprecision(2) << pc << " %" << endl;
    cout << "Percentual de ratos: "<< fixed << setprecision(2) << pr << " %" << endl;
    cout << "Percentual de sapos: "<< fixed << setprecision(2) << ps << " %" << endl;

    return 0;
}