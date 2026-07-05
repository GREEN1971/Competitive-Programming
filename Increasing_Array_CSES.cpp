
#include <iostream>
using namespace std;
#define ln "\n"
using ll = long long;

int main (){

    ll moves = 0;
    ll n;
    cin >> n;
    int A[n];

    for (int i = 0; i<n; i++){
        cin >> A[i];
    }

    for (int i = 1; i<n; i++){
        while (A[i] < A[i-1]){
            A[i]++;
            moves++;
        }
    }

    cout << moves << ln;

    return 0;
}


// Better version 

/*
#include <iostream>
using namespace std;
#define ln "\n"
using ll = long long;

int main (){

    ll moves = 0;
    ll n;
    cin >> n;
    int A[n];

    for (int i = 0; i<n; i++){
        cin >> A[i];
    }

    for (int i = 1; i<n; i++){
        while (A[i] < A[i-1]){
            ll plus = A[i-1] - A[i];
            A[i] = A[i] + plus;
            moves = moves + plus;
        }
    }

    cout << moves << ln;

    return 0;
}
 */