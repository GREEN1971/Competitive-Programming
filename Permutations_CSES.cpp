#include <iostream>
using namespace std;
#define ln "\n"
using ll = long long;

int main (){

    ll n;
    cin >> n;

    if (n == 2 || n == 3){
        cout << "NO SOLUTION" << ln;
    } else {
        for (int i = 1; i<=n; i++){
            if (i % 2 == 0){
                cout << i << " ";
            }
        }
        for (int i = 1; i<=n; i++){
            if (i % 2 != 0){
                cout << i << " ";
            }
        }
    }

    return 0;
}