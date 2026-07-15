#include <iostream>
using namespace std;
#define nl '\n'
using ln = long long;

int main (){
    ln n;
    cin >> n;
    ln two = 0, five = 0;

    ln pow_of_two = 2;
    while (pow_of_two <= n){
        two += (n / pow_of_two);
        pow_of_two *= 2;
    }

    ln pow_of_five = 5;
    while (pow_of_five <= n){
        five += (n / pow_of_five);
        pow_of_five *= 5;
         }

    cout << min(two, five) << nl;

    return 0;
}

/* 1st try.
#include <iostream>
using namespace std;
#define nl '\n'
using ln = long long;

int main (){
    ln A;
    ln B = 1;
    ln zeros = 0;
    cin >> A;
    for (ln i = 1; i<=A; i++){
        B = B*i;
    }
    while (B % 10 == 0) {
        B = B/10;
        zeros++;
    }
    cout << zeros << nl;

    return 0;
}
*/