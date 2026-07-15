#include <iostream>
using namespace std;
#define nl '\n'
using ln = long long;

int main (){
    ln A;
    ln B = 1;
    cin >> A;
    for (int i = 1; i<=A; i++){
        B = B*i;
    }
    cout << B << nl;

    return 0;
}