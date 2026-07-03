#include <iostream>
using namespace std;
#define nl "\n"

int main (){

    long long n;
    cin >> n;
    
    while (n!=1){
        cout << n << " ";
        if (n % 2 == 0){
            n = n/2ll;
        } else {
            n = n*3ll + 1;
        }
    }
    cout << "1" << nl;

    return 0;
}